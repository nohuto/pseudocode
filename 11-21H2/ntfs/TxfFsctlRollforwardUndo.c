/*
 * XREFs of TxfFsctlRollforwardUndo @ 0x1C0061AFC
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 */

__int64 __fastcall TxfFsctlRollforwardUndo(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v3; // rdi
  int v4; // ebx
  unsigned int RmLive; // [rsp+54h] [rbp-24h]
  CLFS_LSN v7; // [rsp+88h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+90h] [rbp+18h] BYREF
  __int64 v9; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(const CLFS_LSN **)(a2 + 312);
  plsn1.ullOffset = 0LL;
  v7.ullOffset = 0LL;
  v9 = CLFS_LSN_NULL_EXT;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290E94u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3[3].ullOffset + 912), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) == 1 )
  {
    if ( (v3[16].offset.idxRecord & 8) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(v3, 1LL, &v9, &v7);
      v4 = *(_DWORD *)(a1 + 4);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      RmLive = TxfRollforwardUndo((__int64)v3);
      if ( (v4 & 0x200) == 0 )
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( !RmLive )
      {
        v3[16].offset.idxRecord &= ~2u;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) != 3 )
        {
          RmLive = TxfMakeRmLive(a1);
          if ( !RmLive )
          {
            TxfComputeTargetLsnsForCheckpoint(v3, 2LL, &plsn1, &v7);
            if ( ClfsLsnGreater(&plsn1, v3 + 51) || ClfsLsnGreater(&v7, v3 + 52) )
              TxfTransMgrCheckpoint(a1, 0LL, 0, 0LL, 1, 0, 0);
          }
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000184, 0x290EBBu);
      RmLive = -1073741436;
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) == 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x290EABu);
    RmLive = 1075380276;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290EB0u);
    RmLive = -1072103419;
  }
  ExReleaseResourceLite((PERESOURCE)(v3[3].ullOffset + 912));
  return RmLive;
}
