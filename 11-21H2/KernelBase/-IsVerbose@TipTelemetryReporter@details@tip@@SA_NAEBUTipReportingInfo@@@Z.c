/*
 * XREFs of ?IsVerbose@TipTelemetryReporter@details@tip@@SA_NAEBUTipReportingInfo@@@Z @ 0x1800C2C24
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800329F4 (-ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip::details::TipTelemetryReporter::IsVerbose(const struct TipReportingInfo *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax

  v1 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 > 0x1C32844u )
  {
    if ( v1 == 31586177
      || v1 == 30675863
      || v1 == 31089115
      || v1 == 31279519
      || v1 == 31479395
      || v1 == 31499954
      || v1 == 31747650
      || v1 == 31857840
      || v1 == 32767086
      || v1 == 32771647 )
    {
      return 1;
    }
    return v1 == 34135743;
  }
  else
  {
    if ( v1 == 29567044 )
      return 1;
    if ( v1 > 0x1A8A89F )
    {
      if ( v1 == 27830481 || v1 == 27830612 || v1 == 27861089 || v1 == 28724932 )
        return 1;
      return v1 == 28965820;
    }
    else
    {
      if ( v1 == 27830431 )
        return 1;
      v2 = v1 - 26062606;
      if ( !v2 )
        return 1;
      v3 = v2 - 25737;
      if ( !v3 )
        return 1;
      v4 = v3 - 954483;
      if ( !v4 )
        return 1;
      v5 = v4 - 592581;
      if ( !v5 )
        return 1;
      v6 = v5 - 194826;
      if ( !v6 )
        return 1;
      return v6 == 112;
    }
  }
}
