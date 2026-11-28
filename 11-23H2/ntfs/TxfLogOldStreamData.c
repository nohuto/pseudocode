/*
 * XREFs of TxfLogOldStreamData @ 0x1C028502C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C025695C (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDoWriteFileLogging @ 0x1C028391C (TxfDoWriteFileLogging.c)
 *     TxfInsertNewTopsRange @ 0x1C0284F18 (TxfInsertNewTopsRange.c)
 *     TxfReadFileNonCached @ 0x1C0285B40 (TxfReadFileNonCached.c)
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        PLARGE_INTEGER a5,
        ULONG Length,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int16 a14,
        BOOLEAN NewElement,
        CLFS_LSN *Buffer)
{
  __int64 v19; // rdx
  BOOLEAN v20; // r13
  char v21; // r12
  __int64 *v22; // r15
  CLFS_LSN *v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned int idxRecord; // eax
  __int64 v26; // r13
  __int64 i; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 j; // r8
  unsigned int n; // edx
  _QWORD *v32; // r12
  __int64 v33; // r8
  ULONG ii; // edx
  ULONG k; // edx
  unsigned int m; // edx
  PVOID v37; // rdi
  unsigned int jj; // edx
  NTSTATUS Bcb; // [rsp+20h] [rbp-D8h]
  char v40; // [rsp+51h] [rbp-A7h]
  int v41; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v42; // [rsp+60h] [rbp-98h]
  PVOID VirtualAddress[2]; // [rsp+68h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-80h]
  PVOID inserted; // [rsp+80h] [rbp-78h]
  _DWORD *v46; // [rsp+88h] [rbp-70h]
  PVOID v47; // [rsp+90h] [rbp-68h] BYREF
  PVOID v48; // [rsp+98h] [rbp-60h] BYREF
  PVOID Src; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-50h]
  __int64 v51; // [rsp+B0h] [rbp-48h]
  __int64 v52; // [rsp+B8h] [rbp-40h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src = 0LL;
  VirtualAddress[0] = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  v19 = a2[3];
  v50 = *(_QWORD *)(v19 + 176);
  v52 = v50;
  v40 = 0;
  v51 = *(_QWORD *)(v50 + 312);
  v42 = 0;
  inserted = 0LL;
  NewElement = 0;
  v20 = 0;
  v21 = 0;
  v46 = 0LL;
  v41 = 0;
  v22 = (__int64 *)(v51 + 280);
  VirtualAddress[1] = (PVOID)(v51 + 280);
  v23 = Buffer;
  if ( !Buffer && !a7 )
    return;
  if ( !a10 && !a2[6] )
  {
    NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
    FileObject = *(PFILE_OBJECT *)(a2[3] + 272);
    a4 = FileOffset;
  }
  if ( v23 )
  {
    v23[2] = CLFS_LSN_INVALID_EXT;
    BYTE6(v23[3].ullOffset) = 0;
    v23->ullOffset = (unsigned __int64)a4->QuadPart >> 12;
    v23[3].offset.idxRecord = Length >> 12;
    v23[1].ullOffset = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
    WORD2(v23[3].ullOffset) = a14;
    v24 = *(_QWORD *)(a3 + 96);
    if ( a4->QuadPart + (unsigned __int64)Length <= v24 )
      v23[4].offset.idxRecord = Length;
    else
      v23[4].offset.idxRecord = v24 - a4->QuadPart;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v42 = 1;
    idxRecord = v23[3].offset.idxRecord;
    if ( a12 )
    {
      BYTE6(v23[3].ullOffset) |= 2u;
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v23, 16 * idxRecord + 36, &NewElement);
    }
    else
    {
      v46 = TxfInsertNewTopsRange(*(_QWORD *)(v51 + 16), a3, v23[1].ullOffset, idxRecord, 0LL, &v41);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v42 = 0;
    if ( a10 )
    {
      v26 = v50;
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v50 + 104) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, v26, 0LL, 0);
        v40 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &v48, &Src);
    }
    v20 = NtfsAcquireScbPagingResourceShared(a1, *v22);
    if ( a1 )
    {
      v44 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v44 = i;
        if ( (unsigned int)i >= 2 )
          break;
        v28 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v28 || v28 == *(_QWORD *)(*v22 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *(_QWORD *)(*v22 + 176);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*v22 + 272), a5, Length, 0, 3u, &v47, VirtualAddress);
    if ( a10 )
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress[0], Bcb);
    else
      memmove(VirtualAddress[0], Src, Length);
    v29 = 0LL;
    for ( j = 0LL; (unsigned int)j < Length; j = (unsigned int)(j + 512) )
    {
      *((_WORD *)&v23[4].ullOffset + v29 + 2) = *(_WORD *)((char *)VirtualAddress[0] + j);
      *(_WORD *)((char *)VirtualAddress[0] + j) = WORD2(v23[3].ullOffset);
      v29 = (unsigned int)(v29 + 1);
    }
    v21 = 1;
  }
  TxfDoWriteFileLogging(a1, a3, *(_QWORD **)(*((_QWORD *)FileObject + 3) + 176LL), a7, a8, a9, (__int64)v23, a11, a13);
  if ( v23 )
  {
    if ( ClfsLsnInvalid(v23 + 2) )
    {
      if ( v21 )
      {
        for ( k = 0; k < Length; k += 512 )
          *(_WORD *)((char *)VirtualAddress[0] + k) = 0;
      }
      if ( v20 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*v22 + 176) )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
        v20 = 0;
      }
      v37 = inserted;
      if ( !inserted )
      {
        if ( v46 )
          HIWORD(v46[4 * v41 + 6]) |= 1u;
        goto LABEL_60;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), v37);
    }
    else
    {
      if ( a1 )
      {
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == *(_QWORD *)(*v22 + 176) )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
      v20 = 0;
      v32 = inserted;
      if ( !inserted )
        goto LABEL_60;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v32[2] = v23[2].ullOffset;
      *((_BYTE *)v32 + 30) |= 1u;
      v33 = 0LL;
      for ( ii = 0; ii < Length; ii += 512 )
      {
        *((_WORD *)v32 + v33 + 18) = *((_WORD *)&v23[4].ullOffset + v33 + 2);
        v33 = (unsigned int)(v33 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
LABEL_60:
  if ( v47 )
    CcUnpinData(v47);
  if ( v48 )
    CcUnpinData(v48);
  if ( v20 )
  {
    if ( a1 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == *(_QWORD *)(*v22 + 176) )
          *(_QWORD *)(a1 + 8LL * jj + 40) = 0LL;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
  }
  if ( v40 )
    NtfsReleaseFcbEx(a1, v50, 0);
}
