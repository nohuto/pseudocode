/*
 * XREFs of TxfExtendTopsStream @ 0x1C0063B10
 * Callers:
 *     TxfTryToGrowTops @ 0x1C0279E70 (TxfTryToGrowTops.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0193EA0 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01AC6F0 (NtfsReleaseQuotaControlIfOwned.c)
 */

void __fastcall TxfExtendTopsStream(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  LARGE_INTEGER v7; // rbx
  __int64 v8; // r8
  signed __int64 *v9; // r12
  char *PoolWithTag; // rsi
  char *v11; // rdi
  char *v12; // rbx
  signed __int64 v13; // r9
  int v14; // edx
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  signed __int64 v17; // r8
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rax
  int v21; // ebx
  int v22; // edx
  signed __int64 v23; // r8
  signed __int64 v24; // rcx
  unsigned __int64 v25; // rax
  int v26; // r9d
  NTSTATUS Status; // edx
  LARGE_INTEGER StartOffset; // [rsp+40h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-70h] BYREF
  char *v30; // [rsp+50h] [rbp-68h]
  char *v31; // [rsp+58h] [rbp-60h]
  __int64 v32; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v32 = *(_QWORD *)(a2 + 280);
  v5 = v32;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v6 = a3;
  v7.QuadPart = (unsigned __int64)a3 << 12;
  EndOffset = v7;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 176) + 112LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 16));
    LOBYTE(v8) = 1;
    NtfsAcquireScbPagingResourceExclusive(a1, v32, v8);
  }
  NtfsAcquireExclusiveScbEx(a1, v32, 0);
  v9 = (signed __int64 *)(v32 + 24);
  if ( v7.QuadPart > *(_QWORD *)(v32 + 24) )
  {
    NumberOfBytes = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6 >> 3, 0x62547854u);
    v30 = PoolWithTag;
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6 >> 3, 0x62547854u);
    v31 = v11;
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x62547854u);
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v12, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v12[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    v30 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v11;
    v31 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v12;
    NtfsAddAllocation(
      (_DWORD)a1,
      ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + EndOffset.QuadPart) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL))
    - ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + *v9) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL)),
      0,
      0LL);
    v14 = *(_DWORD *)(v5 + 192);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_22;
    v15 = *v9;
    if ( *(_QWORD *)(v5 + 32) >= *v9 )
      goto LABEL_22;
    if ( v15 >= *(_QWORD *)(v5 + 448) )
      v15 = *(_QWORD *)(v5 + 448);
    v16 = *(_QWORD *)(v5 + 40);
    if ( v15 <= v16 )
    {
LABEL_22:
      *(_QWORD *)(v5 + 32) = *v9;
      LOBYTE(v13) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v5, 0, v13, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 272), v5, (struct _CC_FILE_SIZES *)(v5 + 24));
      v18 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v18;
      v19 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v18;
      while ( v18.QuadPart <= v19 )
      {
        v20.QuadPart = v18.QuadPart + 4095;
        EndOffset = v20;
        if ( v20.QuadPart > v19 )
          v20.QuadPart = v19;
        EndOffset = v20;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 272), &StartOffset, &EndOffset, 1u);
        v18.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v21 = v19 + 1;
      FsRtlAcquireHeaderMutex(v5 + 112, v5 + 152);
      v22 = *(_DWORD *)(v5 + 192);
      if ( (v22 & 0x200) != 0 )
        v22 = *(_DWORD *)(v5 + 192);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_45;
      v23 = *(_QWORD *)(v5 + 448);
      v24 = *(_QWORD *)(v5 + 32);
      if ( v23 < v24 )
      {
        if ( (v22 & 0x200) != 0 )
          v24 = *(_QWORD *)(v5 + 32);
        *(_QWORD *)(v5 + 448) = v24;
        goto LABEL_45;
      }
      if ( *(_QWORD *)(v5 + 40) > v24 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = *(_QWORD *)(v5 + 32);
          if ( (v22 & 0x200) != 0 && v23 != v24 )
            v25 = *(_QWORD *)(v5 + 32);
          goto LABEL_44;
        }
        if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v23 )
        {
          if ( (v22 & 0x200) != 0 )
            v24 = *(_QWORD *)(v5 + 32);
          v25 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
          *(_QWORD *)(v5 + 448) = v25;
        }
      }
LABEL_45:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 112, v5 + 152);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 280) + 16LL),
        &FileOffset,
        v21 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x342064u);
          Status = IoStatus.Status;
        }
        NtfsRaiseStatusInternal((__int64)a1, Status, *(_QWORD *)(v5 + 176) + 8, *(_QWORD *)(v5 + 176), 3416164LL);
      }
      LOBYTE(v26) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v5, 0, v26, 1, 1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(a1[12] + 232LL));
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
      *(_DWORD *)(a2 + 304) = a3;
      *(_DWORD *)(a2 + 320) = a3;
      *(_DWORD *)(a2 + 336) = a3;
      goto LABEL_4;
    }
    if ( (v14 & 0x200) != 0 )
    {
      v14 = *(_DWORD *)(v5 + 192);
      v16 = *(_QWORD *)(v5 + 40);
    }
    if ( (v14 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < v15 )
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
            v13 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v13 < v17 )
              *(_QWORD *)(v5 + 448) = v13;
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
