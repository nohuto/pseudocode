/*
 * XREFs of TxfLogOldStreamData
 * Callers:
 *     TxfLogPriorToWrite
 * Callees:
 *     memmove
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsAcquireSharedFcb
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     TxfDoWriteFileLogging
 *     TxfInsertNewTopsRange
 *     TxfReadFileNonCached
 */

void __fastcall TxfLogOldStreamData(
        __int64 a1,
        __int64 a2,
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
        PVOID Buffer)
{
  __int64 v19; // rdx
  BOOLEAN v20; // r13
  char v21; // r12
  __int64 *v22; // r15
  __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned int v25; // eax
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
  char v39; // [rsp+51h] [rbp-A7h]
  int v40; // [rsp+5Ch] [rbp-9Ch] BYREF
  int v41; // [rsp+60h] [rbp-98h]
  PVOID VirtualAddress[2]; // [rsp+68h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-80h]
  PVOID inserted; // [rsp+80h] [rbp-78h]
  _DWORD *v45; // [rsp+88h] [rbp-70h]
  PVOID v46; // [rsp+90h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-60h] BYREF
  PVOID Src; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-50h]
  __int64 v50; // [rsp+B0h] [rbp-48h]
  __int64 v51; // [rsp+B8h] [rbp-40h]
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+10h]
  LARGE_INTEGER *FileOffset; // [rsp+118h] [rbp+20h]

  FileOffset = a4;
  FileObject = (PFILE_OBJECT)a2;
  Src = 0LL;
  VirtualAddress[0] = 0LL;
  Bcb = 0LL;
  v46 = 0LL;
  v19 = *(_QWORD *)(a2 + 24);
  v49 = *(_QWORD *)(v19 + 176);
  v51 = v49;
  v39 = 0;
  v50 = *(_QWORD *)(v49 + 320);
  v41 = 0;
  inserted = 0LL;
  NewElement = 0;
  v20 = 0;
  v21 = 0;
  v45 = 0LL;
  v40 = 0;
  v22 = (__int64 *)(v50 + 280);
  VirtualAddress[1] = (PVOID)(v50 + 280);
  v23 = (__int64)Buffer;
  if ( !Buffer && !a7 )
  {
    return;
  }
  if ( !a10 && !*(_QWORD *)(a2 + 48) )
  {
    NtfsCreateInternalAttributeStream(a1, v19, 0, 0, 0LL, 0LL);
    FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 24) + 272LL);
    a4 = FileOffset;
  }
  if ( v23 )
  {
    *(CLFS_LSN *)(v23 + 16) = CLFS_LSN_INVALID_EXT;
    *(_BYTE *)(v23 + 30) = 0;
    *(_QWORD *)v23 = (unsigned __int64)a4->QuadPart >> 12;
    *(_DWORD *)(v23 + 24) = Length >> 12;
    *(_QWORD *)(v23 + 8) = (unsigned int)((unsigned __int64)a5->QuadPart >> 12);
    *(_WORD *)(v23 + 28) = a14;
    v24 = *(_QWORD *)(a3 + 96);
    if ( a4->QuadPart + (unsigned __int64)Length <= v24 )
    {
      *(_DWORD *)(v23 + 32) = Length;
    }
    else
    {
      *(_DWORD *)(v23 + 32) = v24 - a4->QuadPart;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v41 = 1;
    v25 = *(_DWORD *)(v23 + 24);
    if ( a12 )
    {
      *(_BYTE *)(v23 + 30) |= 2u;
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 152), (PVOID)v23, 16 * v25 + 36, &NewElement);
    }
    else
    {
      v45 = TxfInsertNewTopsRange(*(_QWORD *)(v50 + 16), a3, *(_QWORD *)(v23 + 8), v25, 0LL, &v40);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v41 = 0;
    if ( a10 )
    {
      v26 = v49;
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, v26, 0LL, 0);
        v39 = 1;
      }
    }
    else
    {
      CcMapData(FileObject, FileOffset, Length, 1u, &Bcb, &Src);
    }
    v20 = NtfsAcquireScbPagingResourceShared(a1, *v22);
    if ( a1 )
    {
      v43 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v43 = i;
        if ( (unsigned int)i >= 2 )
        {
          break;
        }
        v28 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v28 || v28 == *(_QWORD *)(*v22 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *(_QWORD *)(*v22 + 176);
          break;
        }
      }
    }
    CcPreparePinWrite(*(PFILE_OBJECT *)(*v22 + 272), a5, Length, 0, 3u, &v46, VirtualAddress);
    if ( a10 )
    {
      TxfReadFileNonCached(FileObject, FileOffset, Length, VirtualAddress[0]);
    }
    else
    {
      memmove(VirtualAddress[0], Src, Length);
    }
    v29 = 0LL;
    for ( j = 0LL; (unsigned int)j < Length; j = (unsigned int)(j + 512) )
    {
      *(_WORD *)(v23 + 2 * v29 + 36) = *(_WORD *)((char *)VirtualAddress[0] + j);
      *(_WORD *)((char *)VirtualAddress[0] + j) = *(_WORD *)(v23 + 28);
      v29 = (unsigned int)(v29 + 1);
    }
    v21 = 1;
  }
  TxfDoWriteFileLogging(a1, a3, *((_QWORD **)FileObject->FsContext + 22), a7, a8, a9, v23, a11, a13);
  if ( v23 )
  {
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v23 + 16)) )
    {
      if ( v21 )
      {
        for ( k = 0; k < Length; k += 512 )
        {
          *(_WORD *)((char *)VirtualAddress[0] + k) = 0;
        }
      }
      if ( v20 )
      {
        if ( a1 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(*v22 + 176) )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
        v20 = 0;
      }
      v37 = inserted;
      if ( !inserted )
      {
        if ( v45 )
        {
          HIWORD(v45[4 * v40 + 6]) |= 1u;
        }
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
          {
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
          }
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
      v20 = 0;
      v32 = inserted;
      if ( !inserted )
      {
        goto LABEL_60;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v32[2] = *(_QWORD *)(v23 + 16);
      *((_BYTE *)v32 + 30) |= 1u;
      v33 = 0LL;
      for ( ii = 0; ii < Length; ii += 512 )
      {
        *((_WORD *)v32 + v33 + 18) = *(_WORD *)(v23 + 2 * v33 + 36);
        v33 = (unsigned int)(v33 + 1);
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
LABEL_60:
  if ( v46 )
  {
    CcUnpinData(v46);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v20 )
  {
    if ( a1 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == *(_QWORD *)(*v22 + 176) )
        {
          *(_QWORD *)(a1 + 8LL * jj + 40) = 0LL;
        }
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v22 + 16));
  }
  if ( v39 )
  {
    NtfsReleaseFcbEx(a1, v49, 0);
  }
}
