/*
 * XREFs of TxfReadVersion
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsMapUserBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceBackupAttributeForTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfIncrementBackupAttributeDependencies
 *     TxfReplaceDisplacedBytes
 */

void __fastcall TxfReadVersion(
        _LIST_ENTRY *a1,
        __int64 a2,
        _FILE_OBJECT *a3,
        _QWORD *a4,
        __int64 a5,
        ULONG Length,
        unsigned int a7)
{
  _QWORD *v7; // rbx
  _FILE_OBJECT *v8; // r14
  ULONG v10; // r12d
  _QWORD *FsContext; // rdi
  __int64 v12; // rax
  _QWORD *v13; // r13
  char v14; // si
  __int64 v15; // rdi
  _QWORD *v16; // r10
  _QWORD *v17; // rsi
  LARGE_INTEGER v18; // rcx
  signed __int64 v19; // rdx
  ULONG v20; // ebx
  LARGE_INTEGER v21; // rdx
  ULONG LowPart; // r11d
  LARGE_INTEGER v23; // r8
  LARGE_INTEGER v24; // rdi
  __int16 v25; // r9
  __int16 v26; // si
  unsigned __int64 v27; // r10
  _QWORD *v28; // rdi
  unsigned int *v29; // rsi
  ULONG v30; // edi
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  _QWORD *v33; // rsi
  _ERESOURCE *v34; // rcx
  NTSTATUS *v35; // rsi
  unsigned int v36; // edx
  __int64 v37; // rcx
  LARGE_INTEGER v38; // rcx
  ULONG v39; // ebx
  LARGE_INTEGER v40; // rdx
  ULONG v41; // r14d
  __int64 v42; // r13
  ULONG i; // r9d
  _QWORD *v44; // r9
  LARGE_INTEGER v45; // rdi
  ULONG v46; // ebx
  LARGE_INTEGER v47; // r8
  ULONG v48; // r13d
  __int64 *v49; // r14
  __int64 j; // rcx
  __int64 v51; // rdx
  NTSTATUS *v52; // r14
  unsigned int v53; // edx
  unsigned int k; // edx
  bool v55; // zf
  ULONG v56; // r13d
  __int64 v57; // rcx
  __int64 v58; // rdx
  BOOLEAN v59; // [rsp+40h] [rbp-148h]
  ULONG v60; // [rsp+44h] [rbp-144h]
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-140h] BYREF
  __int64 *v62; // [rsp+50h] [rbp-138h]
  ULONG v63; // [rsp+58h] [rbp-130h]
  _QWORD *v64; // [rsp+60h] [rbp-128h]
  ULONG DeleteCount; // [rsp+68h] [rbp-120h] BYREF
  PVOID v66; // [rsp+70h] [rbp-118h]
  int v67; // [rsp+78h] [rbp-110h]
  unsigned int v68; // [rsp+7Ch] [rbp-10Ch]
  ULONG v69; // [rsp+80h] [rbp-108h]
  _DWORD Size[3]; // [rsp+84h] [rbp-104h]
  _QWORD *v71; // [rsp+90h] [rbp-F8h]
  PVOID RestartKey; // [rsp+98h] [rbp-F0h] BYREF
  LARGE_INTEGER v73; // [rsp+A0h] [rbp-E8h]
  __int64 v74; // [rsp+A8h] [rbp-E0h]
  _QWORD *v75; // [rsp+B0h] [rbp-D8h]
  _QWORD *v76; // [rsp+B8h] [rbp-D0h]
  char *v77; // [rsp+C0h] [rbp-C8h]
  __int64 v78; // [rsp+C8h] [rbp-C0h]
  _QWORD *v79; // [rsp+D0h] [rbp-B8h]
  LARGE_INTEGER v80; // [rsp+D8h] [rbp-B0h] BYREF
  ULONG v81; // [rsp+E0h] [rbp-A8h]
  __int64 v82; // [rsp+E8h] [rbp-A0h]
  __int64 v83; // [rsp+F0h] [rbp-98h]
  _QWORD *v84; // [rsp+F8h] [rbp-90h]
  _LIST_ENTRY *v85; // [rsp+100h] [rbp-88h]
  __int128 MatchData; // [rsp+108h] [rbp-80h] BYREF
  __int128 v87; // [rsp+118h] [rbp-70h]
  __int128 v88; // [rsp+128h] [rbp-60h]
  int v89; // [rsp+138h] [rbp-50h]

  v7 = a4;
  v8 = a3;
  v78 = a2;
  v85 = a1;
  *(_QWORD *)&Size[1] = a5;
  v10 = Length;
  DeleteCount = 0;
  MatchData = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0;
  RestartKey = 0LL;
  FileOffset.QuadPart = 0LL;
  Size[0] = 0;
  FsContext = a3->FsContext;
  v12 = *(_QWORD *)(FsContext[22] + 320LL);
  v64 = a4;
  v62 = (__int64 *)(v12 + 280);
  v13 = 0LL;
  v71 = 0LL;
  v79 = 0LL;
  v77 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(FsContext[64] + 24LL) & 0x1000) != 0 )
  {
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept((__int64)a1, (__int64)FsContext, a7);
  }
  if ( !a7 )
  {
    v8 = (_FILE_OBJECT *)FsContext[34];
  }
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        v8 = (_FILE_OBJECT *)v7[15];
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL));
      if ( v14 )
      {
        break;
      }
    }
    v7 = (_QWORD *)v7[5];
    if ( !v7 )
    {
      goto LABEL_12;
    }
  }
  a7 = 0;
  v79 = v7;
LABEL_12:
  v16 = v8->FsContext;
  v76 = v16;
  v84 = v16;
  v17 = v64;
  v18 = **(LARGE_INTEGER **)&Size[1];
  v19 = *(_QWORD *)(v64[33] + 16LL);
  if ( **(_QWORD **)&Size[1] >= v19 )
  {
    v56 = Length;
    v10 = 0;
    goto LABEL_93;
  }
  if ( v18.QuadPart + Length > v19 )
  {
    Size[0] = Length + v18.LowPart - v19;
    v10 = v19 - v18.LowPart;
    v13 = v71;
  }
  if ( a7 )
  {
    goto LABEL_47;
  }
  FileOffset = v18;
  v20 = v10;
  v21 = v18;
  LowPart = v18.LowPart;
  v23 = v18;
  v24 = v18;
  v25 = v18.LowPart;
  v26 = v18.LowPart;
  do
  {
    v27 = v16[4];
    if ( v18.QuadPart + (unsigned __int64)v20 > v27 )
    {
      if ( v21.QuadPart >= v27 )
      {
        break;
      }
      v20 = v27 - LowPart;
      v23 = v24;
      v25 = v26;
    }
    *(_QWORD *)&MatchData = (unsigned __int64)v23.QuadPart >> 12;
    DWORD2(v87) = ((v25 & 0xFFF) + 4095LL + (unsigned __int64)v20) >> 12;
    RestartKey = 0LL;
    v28 = v64;
    ExAcquireFastMutex((PFAST_MUTEX)v64[32]);
    if ( (v28[1] & 0x800) != 0 )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(v28 + 19),
                              TxfMatchPageRange,
                              &MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              &MatchData);
    }
    ExReleaseFastMutex((PFAST_MUTEX)v28[32]);
    v30 = v20;
    if ( !v29 )
    {
      goto LABEL_28;
    }
    v31 = *(_QWORD *)v29;
    if ( *(_QWORD *)v29 > (unsigned __int64)MatchData )
    {
      v30 = ((_DWORD)v31 << 12) - FileOffset.LowPart;
LABEL_28:
      v33 = v76;
      v34 = *(_ERESOURCE **)(v76[22] + 112LL);
      if ( v34 && !ExIsResourceAcquiredSharedLite(v34) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)a1, v33[22], 1u);
        v13 = v33;
        v71 = v33;
      }
      v35 = (NTSTATUS *)(v78 + 48);
      CcCopyReadEx(
        v8,
        &FileOffset,
        v30,
        1u,
        &v77[FileOffset.LowPart - **(_DWORD **)&Size[1]],
        (PIO_STATUS_BLOCK)(v78 + 48),
        *(PETHREAD *)(v78 + 152));
      v36 = *v35;
      if ( *v35 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && v36 + 2147483643 > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v36, 0x34153Du);
        }
        ExRaiseStatus(*v35);
      }
      if ( v13 )
      {
        v37 = v13[22];
        if ( *(_WORD *)v37 != 1794 )
        {
          v37 = *(_QWORD *)(v37 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 112));
        v13 = 0LL;
        v71 = 0LL;
      }
      v18.QuadPart = FileOffset.QuadPart + v30;
      FileOffset = v18;
      v20 -= v30;
      goto LABEL_45;
    }
    v32 = v29[6] + v31;
    if ( v32 >= (unsigned __int64)MatchData + DWORD2(v87) )
    {
      break;
    }
    v18.QuadPart = v32 << 12;
    FileOffset = v18;
    v20 = v10 + **(_DWORD **)&Size[1] - v18.LowPart;
LABEL_45:
    v21 = v18;
    LowPart = v18.LowPart;
    v23 = v18;
    v24 = v18;
    v25 = v18.LowPart;
    v26 = v18.LowPart;
    v16 = v76;
  }
  while ( v20 );
  v17 = v64;
LABEL_47:
  v38 = **(LARGE_INTEGER **)&Size[1];
  FileOffset = v38;
  v39 = v10;
  v60 = v10;
  v40 = v38;
  do
  {
    v41 = v39;
    v69 = v39;
    if ( ((v40.QuadPart ^ (v39 + v38.QuadPart - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v41 = 0x40000 - (FileOffset.LowPart & 0x3FFFF);
      v69 = v41;
    }
    v74 = 0LL;
    do
    {
      *(_QWORD *)&MatchData = (unsigned __int64)FileOffset.QuadPart >> 12;
      v42 = v41;
      v83 = v41;
      DWORD2(v87) = (v41 + (unsigned __int64)(FileOffset.LowPart & 0xFFF) + 4095) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
      for ( i = 0; (v17[1] & 0x800) == 0; i = 1 )
      {
        v75 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v17 + 19),
                TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        if ( !v75 )
        {
          break;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v44 = v75;
        v45.QuadPart = *v75 << 12;
        v73 = v45;
        v46 = *((_DWORD *)v75 + 6) << 12;
        v63 = v46;
        v47 = v45;
        if ( FileOffset.QuadPart > (unsigned __int64)v45.QuadPart )
        {
          v46 += v45.LowPart - FileOffset.LowPart;
          v63 = v46;
          v45 = FileOffset;
          v73 = FileOffset;
          v47 = FileOffset;
        }
        if ( FileOffset.QuadPart + v42 < v47.QuadPart + (unsigned __int64)v46 )
        {
          v46 = FileOffset.LowPart + v41 - v47.LowPart;
          v63 = v46;
        }
        do
        {
          v80.QuadPart = 0LL;
          v48 = 4096 - (v45.LowPart & 0xFFF);
          LODWORD(v66) = v48;
          if ( v48 > v46 )
          {
            v48 = v46;
          }
          LODWORD(v66) = v48;
          v82 = 1LL << (((unsigned __int64)v45.QuadPart >> 12) & 0x3F);
          if ( (v82 & v74) == 0 )
          {
            v66 = &v77[v45.LowPart - **(_DWORD **)&Size[1]];
            v73.QuadPart = v45.LowPart - ((unsigned int)*v44 << 12);
            v81 = v73.LowPart;
            v80.QuadPart = v73.QuadPart + (v44[1] << 12);
            v49 = v62;
            v59 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v62);
            if ( a1 )
            {
              v67 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v67 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                v51 = *((_QWORD *)&a1[2].Blink + j);
                if ( !v51 || v51 == *(_QWORD *)(*v49 + 176) )
                {
                  *((_QWORD *)&a1[2].Blink + (unsigned int)j) = *(_QWORD *)(*v49 + 176);
                  break;
                }
              }
            }
            v52 = (NTSTATUS *)(v78 + 48);
            CcCopyReadEx(
              *(PFILE_OBJECT *)(*v62 + 272),
              &v80,
              v48,
              1u,
              v66,
              (PIO_STATUS_BLOCK)(v78 + 48),
              *(PETHREAD *)(v78 + 152));
            v53 = *v52;
            if ( *v52 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && v53 < 0xFFFFFFED
                && v53 != -1073741802
                && v53 != -1073741807
                && v53 + 2147483643 > 1
                && v53 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v53, 0x34169Du);
              }
              ExRaiseStatus(*v52);
            }
            if ( v59 )
            {
              if ( a1 )
              {
                v68 = 0;
                for ( k = 0; ; ++k )
                {
                  v68 = k;
                  if ( k >= 2 )
                  {
                    break;
                  }
                  if ( *((_QWORD *)&a1[2].Blink + k) == *(_QWORD *)(*v62 + 176) )
                  {
                    *((_QWORD *)&a1[2].Blink + k) = 0LL;
                  }
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v62 + 16));
            }
            TxfReplaceDisplacedBytes(v66, v73.LowPart & 0xFFF, v48, (__int64)v75 + 16 * (v73.LowPart >> 12) + 36);
            v74 |= v82;
            v44 = v75;
          }
          v45.QuadPart += v48;
          v73 = v45;
          v46 -= v48;
          v63 = v46;
        }
        while ( v46 );
        DWORD2(v87) += MatchData - *(_DWORD *)v44;
        *(_QWORD *)&MatchData = *v44;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        v41 = v69;
        v42 = v83;
      }
      ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
      if ( v17[14] )
      {
        break;
      }
      v17 = (_QWORD *)v17[5];
    }
    while ( v17 );
    v38.QuadPart = v42 + FileOffset.QuadPart;
    FileOffset = v38;
    v55 = v60 == v41;
    v39 = v60 - v41;
    v60 -= v41;
    v40 = v38;
    v17 = v64;
  }
  while ( !v55 );
  v56 = Size[0];
  v16 = v76;
LABEL_93:
  if ( (v16[24] & 0x400000) != 0 )
  {
    v16[61] = 0LL;
    ClearFlagInterlocked((_DWORD *)v16 + 48, 0x400000);
  }
  if ( v71 )
  {
    v57 = v71[22];
    if ( *(_WORD *)v57 != 1794 )
    {
      v57 = *(_QWORD *)(v57 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
  }
  if ( v79 )
  {
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v79);
  }
  if ( v56 )
  {
    memset(&v77[v10], 0, v56);
  }
  v58 = v78;
  *(_DWORD *)(v78 + 48) = 0;
  *(_QWORD *)(v58 + 56) = v10 + v56;
}
