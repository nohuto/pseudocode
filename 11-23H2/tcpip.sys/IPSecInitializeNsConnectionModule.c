/*
 * XREFs of IPSecInitializeNsConnectionModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecCreateHashTable
 *     WfpCreateFastRWLock
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( !FastRWLock )
  {
    WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 'escI');
    *a1 = 1;
    word_1C0223188 = -2;
    FastRWLock = IPSecCreateHashTable(
                   0,
                   (__int64)IPSecNsConnWireInfoHashCalculationCallback,
                   (__int64)IPSecNsConnWireInfoLookupComparisonCallback,
                   &IPSecNsConnectionWireInfoHashTable);
    if ( !FastRWLock )
    {
      FastRWLock = IPSecCreateHashTable(
                     1,
                     (__int64)IPSecNsConnHostInfoHashCalculationCallback,
                     (__int64)IPSecNsConnHostInfoLookupComparisonCallback,
                     &IPSecNsConnectionHostInfoHashTable);
    }
  }
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule", 162LL);
  }
  return FastRWLock;
}
