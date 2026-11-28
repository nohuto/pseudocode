/*
 * XREFs of ShouldLogAggregateRodTelemetry @ 0x1C0001EFC
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShouldLogAggregateRodTelemetry(__int64 a1, __int64 a2)
{
  __int16 v2; // cx

  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 )
  {
    if ( TcpGlobalRodIPV4LogSystemTime && a2 - TcpGlobalRodIPV4LogSystemTime <= 864000000000LL )
      return 0;
  }
  else
  {
    if ( v2 != 23 )
      return 0;
    if ( TcpGlobalRodIPV6LogSystemTime )
      return a2 - TcpGlobalRodIPV6LogSystemTime > 864000000000LL;
  }
  return 1;
}
