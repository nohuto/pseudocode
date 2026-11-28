/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C025560C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C00C2CFC (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C00C32F0 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0255794 (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( !FastRWLock )
  {
    WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u);
    *a1 = 1;
    word_1C02221C8 = -2;
    FastRWLock = IPSecCreateHashTable(
                   0LL,
                   IPSecNsConnWireInfoHashCalculationCallback,
                   IPSecNsConnWireInfoLookupComparisonCallback,
                   &IPSecNsConnectionWireInfoHashTable);
    if ( !FastRWLock )
      FastRWLock = IPSecCreateHashTable(
                     1LL,
                     IPSecNsConnHostInfoHashCalculationCallback,
                     IPSecNsConnHostInfoLookupComparisonCallback,
                     &IPSecNsConnectionHostInfoHashTable);
  }
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule", 162LL);
  return FastRWLock;
}
