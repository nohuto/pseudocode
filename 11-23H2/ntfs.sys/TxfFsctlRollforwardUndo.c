/*
 * XREFs of TxfFsctlRollforwardUndo
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfMakeRmLive
 *     TxfRollforwardUndo
 *     TxfTransMgrCheckpoint
 */

__int64 __fastcall TxfFsctlRollforwardUndo(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  unsigned int RmLive; // [rsp+54h] [rbp-24h]
  CLFS_LSN v7; // [rsp+88h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+90h] [rbp+18h] BYREF
  CLFS_LSN v9; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 320);
  plsn1.Internal = 0LL;
  v7.Internal = 0LL;
  v9.Internal = CLFS_LSN_NULL_EXT;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290E94u);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 1 )
  {
    if ( (*(_DWORD *)(v3 + 128) & 8) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(v3, 1, &v9, &v7);
      v4 = *(_DWORD *)(a1 + 4);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      RmLive = TxfRollforwardUndo(v3);
      if ( (v4 & 0x200) == 0 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      if ( !RmLive )
      {
        *(_DWORD *)(v3 + 128) &= ~2u;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) != 3 )
        {
          RmLive = TxfMakeRmLive((_LIST_ENTRY *)a1, v3);
          if ( !RmLive )
          {
            TxfComputeTargetLsnsForCheckpoint(v3, 2, &plsn1, &v7);
            if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v3 + 408))
              || ClfsLsnGreater(&v7, (const CLFS_LSN *)(v3 + 416)) )
            {
              TxfTransMgrCheckpoint(a1, v3, &plsn1, 0LL, 0LL, 0, 0LL, 1, 0, 0);
            }
          }
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000184, 0x290EBBu);
      }
      RmLive = -1073741436;
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x290EABu);
    }
    RmLive = 1075380276;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290EB0u);
    }
    RmLive = -1072103419;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
  return RmLive;
}
