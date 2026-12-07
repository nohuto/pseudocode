/*
 * XREFs of ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z
 * Callees:
 *     __security_check_cookie
 */

LONGLONG __fastcall FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2)
{
  __int64 v4; // rsi
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  QueryPerformanceFrequency(&Frequency);
  if ( Frequency.QuadPart > 0 )
  {
    return 1000 * (a2.QuadPart - a1.QuadPart) / Frequency.QuadPart;
  }
  return v4;
}
