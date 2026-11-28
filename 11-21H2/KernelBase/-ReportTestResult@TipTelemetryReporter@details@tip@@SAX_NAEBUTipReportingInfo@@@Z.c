/*
 * XREFs of ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800329F4
 * Callers:
 *     TestReport @ 0x180032840 (TestReport.c)
 * Callees:
 *     ?IsVerbose@TipTelemetryReporter@details@tip@@SA_NAEBUTipReportingInfo@@@Z @ 0x1800C2C24 (-IsVerbose@TipTelemetryReporter@details@tip@@SA_NAEBUTipReportingInfo@@@Z.c)
 */

void __fastcall tip::details::TipTelemetryReporter::ReportTestResult(__int64 a1, const struct TipReportingInfo *a2)
{
  bool IsVerbose; // al
  __int64 v3; // rdx
  char v4; // r9
  bool v5; // zf
  __int64 v6; // r8
  char v7; // r10

  IsVerbose = tip::details::TipTelemetryReporter::IsVerbose(a2);
  v4 = *(_BYTE *)(v3 + 40);
  v5 = (_BYTE)v6 == 0;
  LOBYTE(v6) = 3;
  if ( v5 )
  {
    if ( IsVerbose )
    {
      if ( v4 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,5>(v3, v3, v6);
      }
      else if ( v4 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,4>(v3, v3, v6);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,4>(v3, v3, v6);
      }
    }
    else if ( v4 == 3 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<2,3>(v3, v3, v6);
    }
    else if ( v4 == 2 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<3,2>(v3, v3, v6);
    }
    else
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<5,2>(v3, v3, v6);
    }
  }
  else
  {
    v7 = 1;
    if ( ((v4 - 1) & 0xFC) != 0 || v4 == 3 )
      v7 = 0;
    if ( (!v7 || (*(_DWORD *)(v3 + 16) & 0x108) != 0) && (v4 != 3 || (*(_BYTE *)(v3 + 16) & 0x82) != 0) )
    {
      if ( IsVerbose )
      {
        if ( v4 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088837>(v3, v3, v6);
        }
        else if ( v4 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088836>(v3, v3, v6);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088836>(v3, v3, v6);
        }
      }
      else if ( v4 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088835>(v3, v3, v6);
      }
      else if ( v4 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088834>(v3, v3, v6);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088834>(v3, v3, v6);
      }
    }
    else if ( IsVerbose )
    {
      if ( v4 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177669>(v3, v3, v6);
      }
      else if ( v4 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177668>(v3, v3, v6);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177668>(v3, v3, v6);
      }
    }
    else if ( v4 == 3 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177667>(v3, v3, v6);
    }
    else if ( v4 == 2 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177666>(v3, v3, v6);
    }
    else
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177666>(v3, v3, v6);
    }
  }
}
