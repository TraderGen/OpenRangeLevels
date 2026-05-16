#include "sierrachart.h"

SCDLLName("TimeRangeHighLowInputsFixed")

int ParseTimeString(const SCString& TimeString)
{
    int h = 0, m = 0, s = 0;
    sscanf(TimeString.GetChars(), "%d:%d:%d", &h, &m, &s);
    return HMS_TIME(h, m, s);
}

SCSFExport scsf_TimeRangeHighLowInputsFixed(SCStudyInterfaceRef sc)
{
    SCSubgraphRef RangeHigh = sc.Subgraph[0];
    SCSubgraphRef RangeLow  = sc.Subgraph[1];
    SCSubgraphRef RangeMid  = sc.Subgraph[2];

    SCSubgraphRef HighLevel1 = sc.Subgraph[3];
    SCSubgraphRef HighLevel2 = sc.Subgraph[4];
    SCSubgraphRef HighLevel3 = sc.Subgraph[5];
    SCSubgraphRef HighLevel4 = sc.Subgraph[6];
    SCSubgraphRef HighLevel5 = sc.Subgraph[7];
    SCSubgraphRef HighLevel6 = sc.Subgraph[8];

    SCSubgraphRef LowLevel1 = sc.Subgraph[9];
    SCSubgraphRef LowLevel2 = sc.Subgraph[10];
    SCSubgraphRef LowLevel3 = sc.Subgraph[11];
    SCSubgraphRef LowLevel4 = sc.Subgraph[12];
    SCSubgraphRef LowLevel5 = sc.Subgraph[13];
    SCSubgraphRef LowLevel6 = sc.Subgraph[14];

    SCInputRef StartTimeInput      = sc.Input[0];
    SCInputRef EndTimeInput        = sc.Input[1];
    SCInputRef ShowMidpointInput   = sc.Input[2];
    SCInputRef ExtendAfterEndInput = sc.Input[3];

    SCInputRef PointsAboveHigh1 = sc.Input[4];
    SCInputRef PointsAboveHigh2 = sc.Input[5];
    SCInputRef PointsAboveHigh3 = sc.Input[6];
    SCInputRef PointsAboveHigh4 = sc.Input[7];
    SCInputRef PointsAboveHigh5 = sc.Input[8];
    SCInputRef PointsAboveHigh6 = sc.Input[9];

    SCInputRef PointsBelowLow1 = sc.Input[10];
    SCInputRef PointsBelowLow2 = sc.Input[11];
    SCInputRef PointsBelowLow3 = sc.Input[12];
    SCInputRef PointsBelowLow4 = sc.Input[13];
    SCInputRef PointsBelowLow5 = sc.Input[14];
    SCInputRef PointsBelowLow6 = sc.Input[15];

    if (sc.SetDefaults)
    {
        sc.GraphName = "TimeRangeHighLowInputsFixed";
        sc.StudyDescription = "Displays high/low/midpoint for a user-defined time range with six optional levels above high and six below low.";

        sc.AutoLoop = 1;
        sc.GraphRegion = 0;
        sc.FreeDLL = 1;

        RangeHigh.Name = "Range High";
        RangeHigh.DrawStyle = DRAWSTYLE_LINE;
        RangeHigh.PrimaryColor = RGB(0, 200, 0);
        RangeHigh.LineWidth = 2;
        RangeHigh.DrawZeros = false;

        RangeLow.Name = "Range Low";
        RangeLow.DrawStyle = DRAWSTYLE_LINE;
        RangeLow.PrimaryColor = RGB(200, 0, 0);
        RangeLow.LineWidth = 2;
        RangeLow.DrawZeros = false;

        RangeMid.Name = "Range Midpoint";
        RangeMid.DrawStyle = DRAWSTYLE_LINE;
        RangeMid.PrimaryColor = RGB(128, 128, 128);
        RangeMid.LineWidth = 1;
        RangeMid.DrawZeros = false;

        HighLevel1.Name = "High + Points 1";
        HighLevel1.DrawStyle = DRAWSTYLE_LINE;
        HighLevel1.PrimaryColor = RGB(0, 160, 0);
        HighLevel1.LineWidth = 1;
        HighLevel1.DrawZeros = false;

        HighLevel2.Name = "High + Points 2";
        HighLevel2.DrawStyle = DRAWSTYLE_LINE;
        HighLevel2.PrimaryColor = RGB(0, 120, 0);
        HighLevel2.LineWidth = 1;
        HighLevel2.DrawZeros = false;

        HighLevel3.Name = "High + Points 3";
        HighLevel3.DrawStyle = DRAWSTYLE_LINE;
        HighLevel3.PrimaryColor = RGB(0, 80, 0);
        HighLevel3.LineWidth = 1;
        HighLevel3.DrawZeros = false;

        HighLevel4.Name = "High + Points 4";
        HighLevel4.DrawStyle = DRAWSTYLE_LINE;
        HighLevel4.PrimaryColor = RGB(0, 60, 0);
        HighLevel4.LineWidth = 1;
        HighLevel4.DrawZeros = false;

        HighLevel5.Name = "High + Points 5";
        HighLevel5.DrawStyle = DRAWSTYLE_LINE;
        HighLevel5.PrimaryColor = RGB(0, 40, 0);
        HighLevel5.LineWidth = 1;
        HighLevel5.DrawZeros = false;

        HighLevel6.Name = "High + Points 6";
        HighLevel6.DrawStyle = DRAWSTYLE_LINE;
        HighLevel6.PrimaryColor = RGB(0, 20, 0);
        HighLevel6.LineWidth = 1;
        HighLevel6.DrawZeros = false;

        LowLevel1.Name = "Low - Points 1";
        LowLevel1.DrawStyle = DRAWSTYLE_LINE;
        LowLevel1.PrimaryColor = RGB(160, 0, 0);
        LowLevel1.LineWidth = 1;
        LowLevel1.DrawZeros = false;

        LowLevel2.Name = "Low - Points 2";
        LowLevel2.DrawStyle = DRAWSTYLE_LINE;
        LowLevel2.PrimaryColor = RGB(120, 0, 0);
        LowLevel2.LineWidth = 1;
        LowLevel2.DrawZeros = false;

        LowLevel3.Name = "Low - Points 3";
        LowLevel3.DrawStyle = DRAWSTYLE_LINE;
        LowLevel3.PrimaryColor = RGB(80, 0, 0);
        LowLevel3.LineWidth = 1;
        LowLevel3.DrawZeros = false;

        LowLevel4.Name = "Low - Points 4";
        LowLevel4.DrawStyle = DRAWSTYLE_LINE;
        LowLevel4.PrimaryColor = RGB(60, 0, 0);
        LowLevel4.LineWidth = 1;
        LowLevel4.DrawZeros = false;

        LowLevel5.Name = "Low - Points 5";
        LowLevel5.DrawStyle = DRAWSTYLE_LINE;
        LowLevel5.PrimaryColor = RGB(40, 0, 0);
        LowLevel5.LineWidth = 1;
        LowLevel5.DrawZeros = false;

        LowLevel6.Name = "Low - Points 6";
        LowLevel6.DrawStyle = DRAWSTYLE_LINE;
        LowLevel6.PrimaryColor = RGB(20, 0, 0);
        LowLevel6.LineWidth = 1;
        LowLevel6.DrawZeros = false;

        StartTimeInput.Name = "Range Start Time HH:MM:SS";
        StartTimeInput.SetString("09:30:00");

        EndTimeInput.Name = "Range End Time HH:MM:SS";
        EndTimeInput.SetString("09:45:00");

        ShowMidpointInput.Name = "Show Midpoint";
        ShowMidpointInput.SetYesNo(1);

        ExtendAfterEndInput.Name = "Extend Lines After End Time";
        ExtendAfterEndInput.SetYesNo(1);

        PointsAboveHigh1.Name = "Points Above Range High 1";
        PointsAboveHigh1.SetFloat(5.0f);

        PointsAboveHigh2.Name = "Points Above Range High 2";
        PointsAboveHigh2.SetFloat(10.0f);

        PointsAboveHigh3.Name = "Points Above Range High 3";
        PointsAboveHigh3.SetFloat(15.0f);

        PointsAboveHigh4.Name = "Points Above Range High 4";
        PointsAboveHigh4.SetFloat(20.0f);

        PointsAboveHigh5.Name = "Points Above Range High 5";
        PointsAboveHigh5.SetFloat(25.0f);

        PointsAboveHigh6.Name = "Points Above Range High 6";
        PointsAboveHigh6.SetFloat(30.0f);

        PointsBelowLow1.Name = "Points Below Range Low 1";
        PointsBelowLow1.SetFloat(5.0f);

        PointsBelowLow2.Name = "Points Below Range Low 2";
        PointsBelowLow2.SetFloat(10.0f);

        PointsBelowLow3.Name = "Points Below Range Low 3";
        PointsBelowLow3.SetFloat(15.0f);

        PointsBelowLow4.Name = "Points Below Range Low 4";
        PointsBelowLow4.SetFloat(20.0f);

        PointsBelowLow5.Name = "Points Below Range Low 5";
        PointsBelowLow5.SetFloat(25.0f);

        PointsBelowLow6.Name = "Points Below Range Low 6";
        PointsBelowLow6.SetFloat(30.0f);

        return;
    }

    int Index = sc.Index;

    SCDateTime CurrentDateTime = sc.BaseDateTimeIn[Index];
    int CurrentDate = sc.GetTradingDayDate(CurrentDateTime);
    int CurrentTime = CurrentDateTime.GetTime();

    int StartTime = ParseTimeString(StartTimeInput.GetString());
    int EndTime   = ParseTimeString(EndTimeInput.GetString());

    float& StoredHigh = sc.GetPersistentFloat(1);
    float& StoredLow  = sc.GetPersistentFloat(2);
    int& LastDate     = sc.GetPersistentInt(1);
    int& RangeStarted = sc.GetPersistentInt(2);

    if (CurrentDate != LastDate)
    {
        StoredHigh = 0.0f;
        StoredLow = 0.0f;
        RangeStarted = 0;
        LastDate = CurrentDate;
    }

    RangeHigh[Index] = 0.0f;
    RangeLow[Index] = 0.0f;
    RangeMid[Index] = 0.0f;

    HighLevel1[Index] = 0.0f;
    HighLevel2[Index] = 0.0f;
    HighLevel3[Index] = 0.0f;
    HighLevel4[Index] = 0.0f;
    HighLevel5[Index] = 0.0f;
    HighLevel6[Index] = 0.0f;

    LowLevel1[Index] = 0.0f;
    LowLevel2[Index] = 0.0f;
    LowLevel3[Index] = 0.0f;
    LowLevel4[Index] = 0.0f;
    LowLevel5[Index] = 0.0f;
    LowLevel6[Index] = 0.0f;

    bool InRange = false;

    if (StartTime <= EndTime)
        InRange = CurrentTime >= StartTime && CurrentTime <= EndTime;
    else
        InRange = CurrentTime >= StartTime || CurrentTime <= EndTime;

    bool AfterRange = false;

    if (StartTime <= EndTime)
        AfterRange = CurrentTime > EndTime;
    else
        AfterRange = CurrentTime > EndTime && CurrentTime < StartTime;

    if (InRange)
    {
        if (RangeStarted == 0)
        {
            StoredHigh = sc.High[Index];
            StoredLow = sc.Low[Index];
            RangeStarted = 1;
        }
        else
        {
            if (sc.High[Index] > StoredHigh)
                StoredHigh = sc.High[Index];

            if (sc.Low[Index] < StoredLow)
                StoredLow = sc.Low[Index];
        }

        RangeHigh[Index] = StoredHigh;
        RangeLow[Index] = StoredLow;

        if (ShowMidpointInput.GetYesNo())
            RangeMid[Index] = (StoredHigh + StoredLow) / 2.0f;
    }

    if ((InRange || (AfterRange && ExtendAfterEndInput.GetYesNo())) && RangeStarted == 1)
    {
        RangeHigh[Index] = StoredHigh;
        RangeLow[Index] = StoredLow;

        if (ShowMidpointInput.GetYesNo())
            RangeMid[Index] = (StoredHigh + StoredLow) / 2.0f;

        HighLevel1[Index] = StoredHigh + PointsAboveHigh1.GetFloat();
        HighLevel2[Index] = StoredHigh + PointsAboveHigh2.GetFloat();
        HighLevel3[Index] = StoredHigh + PointsAboveHigh3.GetFloat();
        HighLevel4[Index] = StoredHigh + PointsAboveHigh4.GetFloat();
        HighLevel5[Index] = StoredHigh + PointsAboveHigh5.GetFloat();
        HighLevel6[Index] = StoredHigh + PointsAboveHigh6.GetFloat();

        LowLevel1[Index] = StoredLow - PointsBelowLow1.GetFloat();
        LowLevel2[Index] = StoredLow - PointsBelowLow2.GetFloat();
        LowLevel3[Index] = StoredLow - PointsBelowLow3.GetFloat();
        LowLevel4[Index] = StoredLow - PointsBelowLow4.GetFloat();
        LowLevel5[Index] = StoredLow - PointsBelowLow5.GetFloat();
        LowLevel6[Index] = StoredLow - PointsBelowLow6.GetFloat();
    }
}