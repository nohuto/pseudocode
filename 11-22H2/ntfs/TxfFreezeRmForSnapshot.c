/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x1C0278E98
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonDeviceControl @ 0x1C021A650 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransFreeze @ 0x1C017DFC0 (TxfTransFreeze.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C017E938 (TxfActOnAllStreamsForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B44 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rbx
  _DWORD *v11; // roff
  __int64 v13; // [rsp+20h] [rbp-C8h]
  char v14; // [rsp+90h] [rbp-58h]
  char v15; // [rsp+91h] [rbp-57h]
  char v16; // [rsp+93h] [rbp-55h]
  char v17; // [rsp+95h] [rbp-53h]
  signed int v18; // [rsp+98h] [rbp-50h]
  __int64 v19; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-40h] BYREF
  int v21[2]; // [rsp+B0h] [rbp-38h]
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-30h] BYREF
  char v23; // [rsp+108h] [rbp+20h]

  v18 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v15 = 0;
  v17 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v21 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v14 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
     || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
     || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x28932Bu);
    v18 = -1072103419;
    goto LABEL_54;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005D, 0x289201u);
      v18 = -1072103331;
      goto LABEL_54;
    }
    v23 = 0;
    v16 = 1;
  }
  else
  {
    v23 = 1;
    v16 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v20 )
    {
      if ( v15 )
      {
        v19 = v20;
        v15 = 0;
      }
      v6 = *(_QWORD *)(v20 + 104);
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 152);
    }
    v7 = v6;
    v8 = v6;
    v20 = v6;
    if ( !v6 )
      break;
    if ( !v17 )
    {
      v8 = v6;
      v7 = v6;
      if ( (*(_DWORD *)(v6 + 16) & 0x4000000) == 0 )
      {
        v17 = 1;
        v8 = v6;
        v7 = v6;
      }
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v7 + 4);
    v15 = 1;
    if ( v23
      && (v11 = (_DWORD *)(v20 + 16),
          _InterlockedOr((volatile signed __int32 *)(v20 + 16), 0x10000000u),
          (*v11 & 0x40000000) != 0) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v19 )
        TxfDereferenceTransaction(&v19, 0);
    }
    else
    {
      if ( v16 )
        _InterlockedOr((volatile signed __int32 *)(v20 + 16), 0x20000000u);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v14 = 0;
      if ( v19 )
        TxfDereferenceTransaction(&v19, 0);
      if ( v23 )
        TxfTransFreeze(v20, 64);
      if ( v16 )
      {
        v18 = TxfActOnAllStreamsForTransaction(a1, v20, 0x8000, 0, 18, 0LL);
        if ( v18 < 0 )
          goto LABEL_54;
      }
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v14 = 0;
  if ( v19 )
    TxfDereferenceTransaction(&v19, 0);
  if ( v23 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL),
      v17 == 0 ? 0x100000 : 0,
      v9,
      v13,
      v17 != 0 ? 0x100000 : 0,
      v17 == 0 ? 0x100000 : 0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), 0);
  }
  if ( v16 )
  {
    *(_QWORD *)v21 = *(_QWORD *)(a2 + 288);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v18 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v18 >= 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v10 = *(_QWORD *)v21;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v21, 0);
      TxfUpdateTopsMetadataStream(a1, v10, 0LL, 0LL, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v18 < 0xFFFFFFED
           && v18 != -1073741802
           && v18 != -1073741807
           && (unsigned int)(v18 + 2147483643) > 1
           && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v18, 0x2892C7u);
    }
  }
LABEL_54:
  if ( NtfsStatusDebugFlags
    && v18 != 294
    && v18
    && (unsigned int)(v18 - 298) > 1
    && (unsigned int)v18 < 0xFFFFFFED
    && v18 != -1073741608
    && v18 != -1073741802
    && v18 != -1073741807
    && (unsigned int)(v18 + 2147483643) > 1
    && v18 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x289331u);
  }
  if ( v14 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v19 )
    TxfDereferenceTransaction(&v19, 0);
  if ( v15 )
    TxfDereferenceTransaction(&v20, 0);
  NtfsPurgeFileRecordCache(a1);
  return (unsigned int)v18;
}
