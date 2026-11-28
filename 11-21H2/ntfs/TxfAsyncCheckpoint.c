/*
 * XREFs of TxfAsyncCheckpoint @ 0x1C027AD38
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C01A51A0 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814 (TxfComputeTargetLsnsForCheckpoint.c)
 */

__int64 __fastcall TxfAsyncCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  unsigned int v2; // ebx
  CLFS_LSN plsn1; // [rsp+68h] [rbp+10h] BYREF
  CLFS_LSN v7; // [rsp+70h] [rbp+18h] BYREF

  plsn1.ullOffset = 0LL;
  v2 = 0;
  v7.ullOffset = 0LL;
  if ( (a2[16].offset.idxRecord & 2) != 0 )
  {
    v2 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x318428u);
  }
  else
  {
    TxfComputeTargetLsnsForCheckpoint((__int64)a2, 2, &plsn1, &v7);
    if ( ClfsLsnGreater(&plsn1, a2 + 51) )
    {
      v2 = TxfActOnAllDirtyFilesInRm(a1, (__int64)a2, 6, &plsn1, 0LL, 0LL);
      if ( !v2 )
        return (unsigned int)TxfTransMgrCheckpoint(a1, (__int64)a2, &plsn1, &v7, 0LL, 0, 0LL, 1, 0, 0);
    }
  }
  return v2;
}
