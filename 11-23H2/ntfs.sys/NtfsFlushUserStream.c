/*
 * XREFs of NtfsFlushUserStream
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushFcb
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsWriteUsnCloseRecord
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfFsctlCreateMiniversion
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfRollforwardUndo
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsDecrementScbCloseCount
 *     NtfsFreeSnapshotsForFcb
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // r14
  _QWORD **v13; // r15
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  char v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _ERESOURCE *v24; // rcx
  __int64 i; // [rsp+38h] [rbp-60h]
  _IO_STATUS_BLOCK v26; // [rsp+48h] [rbp-50h] BYREF

  v26 = 0LL;
  v8 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = a1 + 136;
  if ( a5 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 4LL) |= 0x1000000u;
  }
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176)
                                                                                             + 104LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
    {
      NtfsAcquireResourceExclusive(v10, a2, 1u);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 204));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    v8 = 0;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsCoherencyFlushAndPurgeCache(a1, a2, a3, a4, &v26, 1u);
  if ( a5 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 4LL) &= ~0x1000000u;
  }
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v13 = (_QWORD **)(a1 + 144), *v13 == v13)
      || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
      || _bittest((const signed __int32 *)(*(_QWORD *)v9 + 16LL), 0x1Eu)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 184) + 2160LL))
      || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
        {
          v14 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        }
        else
        {
          v14 = *(_ERESOURCE **)(a2 + 8);
        }
        ExReleaseResourceLite(v14);
      }
    }
    else
    {
      v16 = 0;
      v17 = 0LL;
      if ( NtfsAcquireResourceExclusive(v15, *(_QWORD *)(a2 + 176), 0) )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      }
      else
      {
        v18 = *v13;
        v19 = (__int64)(*v13 - 10);
        for ( i = v19; ; i = (__int64)(v18 - 10) )
        {
          v20 = *(_QWORD *)(a2 + 176);
          do
          {
            v21 = *(_QWORD *)(v20 + 328);
            if ( v21 && (v22 = *(_QWORD *)(v21 + 48)) != 0 )
            {
              v20 = *(_QWORD *)(v22 + 8);
            }
            else
            {
              v20 = 0LL;
            }
          }
          while ( v20 != v19 && v20 );
          if ( !v20 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v19 + 96) + 656LL), 0);
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v19 + 96) + 656LL, 0LL);
            v8 = 1;
            v17 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v16 = 0;
            goto LABEL_38;
          }
          v18 = (_QWORD *)*v18;
          if ( v18 == v13 )
          {
            break;
          }
          v19 = (__int64)(v18 - 10);
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v17 = 0LL;
      }
LABEL_38:
      if ( v16 )
      {
        v23 = *(_QWORD *)(a2 + 176);
        if ( *(_WORD *)v23 == 1794 )
        {
          v24 = (_ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
        }
        else
        {
          v24 = *(_ERESOURCE **)(v23 + 8);
        }
        ExReleaseResourceLite(v24);
      }
      if ( v8 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v17 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
      }
    }
    NtfsDecrementScbCloseCount((_WORD *)a2);
  }
  return (unsigned int)v26.Status;
}
