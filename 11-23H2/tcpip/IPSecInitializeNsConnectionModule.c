/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C025660C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C00C362C (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0256794 (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( !FastRWLock )
  {
    WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u);
    *a1 = 1;
    word_1C0223188 = -2;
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
