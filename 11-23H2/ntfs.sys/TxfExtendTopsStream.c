/*
 * XREFs of TxfExtendTopsStream
 * Callers:
 *     TxfRedoWriteFile
 *     TxfTryToGrowTops
 * Callees:
 *     LfsQueryLastLsn
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 */

void __fastcall TxfExtendTopsStream(_LIST_ENTRY *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  SIZE_T v8; // rbx
  char *PoolWithTag; // rsi
  char *v10; // rdi
  char *v11; // rbx
  __int64 v12; // rax
  signed __int64 *v13; // rbx
  int v14; // edx
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  int v17; // edx
  signed __int64 v18; // r8
  signed __int64 v19; // r9
  LARGE_INTEGER v20; // rax
  __int64 v21; // rbx
  LARGE_INTEGER v22; // rax
  int v23; // ebx
  int v24; // edx
  signed __int64 v25; // r8
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  NTSTATUS Status; // edx
  LARGE_INTEGER StartOffset; // [rsp+40h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-70h] BYREF
  char *v31; // [rsp+50h] [rbp-68h]
  char *v32; // [rsp+58h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v33 = *(_QWORD *)(a2 + 280);
  v5 = v33;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v33 + 176) + 112LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v33 + 16));
    NtfsAcquireScbPagingResourceExclusive((__int64)a1, v33, 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v33, 0);
  if ( v7 > *(_QWORD *)(v33 + 24) )
  {
    v8 = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    v31 = PoolWithTag;
    v10 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    v32 = v10;
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v10, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v10[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    v31 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v10;
    v32 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v11;
    v12 = *(_QWORD *)(a2 + 16);
    v13 = (signed __int64 *)(v5 + 24);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v5,
      (__int64)(*(unsigned int *)(v12 + 480) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(v12 + 488),
      ((__int64)(*(unsigned int *)(v12 + 480) + v7) >> *(_BYTE *)(v12 + 488))
    - ((__int64)(*(unsigned int *)(v12 + 480) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(v12 + 488)),
      0,
      0LL);
    v14 = *(_DWORD *)(v5 + 192);
    if ( (v14 & 0x20000) == 0 )
    {
      goto LABEL_22;
    }
    v15 = *v13;
    if ( *(_QWORD *)(v5 + 32) >= *v13 )
    {
      goto LABEL_22;
    }
    if ( v15 >= *(_QWORD *)(v5 + 448) )
    {
      v15 = *(_QWORD *)(v5 + 448);
    }
    v16 = *(_QWORD *)(v5 + 40);
    if ( v15 <= v16 )
    {
LABEL_22:
      *(_QWORD *)(v5 + 32) = *v13;
      NtfsWriteFileSizes((__int64)a1, v5, 0LL, 1, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 272), v5, (_CC_FILE_SIZES *)(v5 + 24));
      v20 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v20;
      v21 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v20;
      while ( v20.QuadPart <= v21 )
      {
        v22.QuadPart = v20.QuadPart + 4095;
        EndOffset = v22;
        if ( v22.QuadPart > v21 )
        {
          v22.QuadPart = v21;
        }
        EndOffset = v22;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 272), &StartOffset, &EndOffset, 1u);
        v20.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v23 = v21 + 1;
      FsRtlAcquireHeaderMutex(v5 + 112, v5 + 152);
      v24 = *(_DWORD *)(v5 + 192);
      if ( (v24 & 0x20000) == 0 )
      {
        goto LABEL_36;
      }
      v25 = *(_QWORD *)(v5 + 448);
      v26 = *(_QWORD *)(v5 + 32);
      if ( v25 >= v26 )
      {
        if ( *(_QWORD *)(v5 + 40) <= v26 )
        {
          goto LABEL_36;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v26 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v25 )
          {
            v27 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_35:
            *(_QWORD *)(v5 + 448) = v27;
          }
LABEL_36:
          *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
          FsRtlReleaseHeaderMutex(v5 + 112, v5 + 152);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 280) + 16LL),
            &FileOffset,
            v23 - FileOffset.LowPart,
            &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != STATUS_CANT_WAIT
              && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
              && IoStatus.Status != STATUS_END_OF_FILE
              && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x342064u);
              Status = IoStatus.Status;
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              Status,
              (__int64 *)(*(_QWORD *)(v5 + 176) + 8LL),
              *(_QWORD *)(v5 + 176),
              3416164LL);
          }
          NtfsWriteFileSizes((__int64)a1, v5, 0LL, 1, 1, 1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *(_QWORD *)(a2 + 360) = LfsQueryLastLsn((__int64)a1[6].Flink[14].Blink);
          NtfsPurgeFileRecordCache((__int64)a1);
          NtfsReleaseQuotaControlIfOwned((__int64)a1);
          *(_DWORD *)(a2 + 300) = a3 + *(_DWORD *)(a2 + 300) - *(_DWORD *)(a2 + 304);
          *(_DWORD *)(a2 + 304) = a3;
          *(_DWORD *)(a2 + 320) = a3;
          *(_DWORD *)(a2 + 336) = a3;
          goto LABEL_4;
        }
      }
      v27 = *(_QWORD *)(v5 + 32);
      goto LABEL_35;
    }
    if ( (v14 & 0x200) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 40);
    }
    v17 = *(_DWORD *)(v5 + 192);
    if ( (v17 & 0x20000) != 0 )
    {
      v18 = *(_QWORD *)(v5 + 448);
      if ( v18 < v15 )
      {
LABEL_20:
        *(_QWORD *)(v5 + 448) = v15;
        goto LABEL_21;
      }
      if ( v16 > v15 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) )
        {
          if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v18 )
            {
              *(_QWORD *)(v5 + 448) = v19;
            }
          }
          goto LABEL_21;
        }
        goto LABEL_20;
      }
    }
LABEL_21:
    *(_QWORD *)(v5 + 40) = v15;
    goto LABEL_22;
  }
LABEL_4:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 176), 0);
}
