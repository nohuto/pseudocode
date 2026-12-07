/*
 * XREFs of NtfsTrimUsnJournal
 * Callers:
 *     NtfsCheckpointVolume
 *     NtfsCleanUsnJournalMetadata
 *     NtfsSetupUsnJournal
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocationForward
 *     NtfsFlushAndPurgeScb
 *     NtfsFreeFcbUsnRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsTeardownStructures
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rsi
  char *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // r12
  unsigned __int64 *v20; // r13
  __int64 v21; // r12
  __int64 v22; // r13
  BOOLEAN v23; // r12
  unsigned int i; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r13
  BOOLEAN v28; // r12
  unsigned int j; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int k; // eax
  __int64 v33; // rcx
  __int64 v34; // r15
  __int64 v35; // r8
  __int64 v36; // rcx
  signed __int64 v37; // rdx
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  __int64 v42; // r13
  LONGLONG v43; // rsi
  LONGLONG v44; // rax
  __int64 v45; // rax
  __int64 v46; // r15
  __int64 v47; // rdx
  __int64 v48; // r10
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r8
  signed __int64 v52; // rdx
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // r8
  signed __int64 v56; // rax
  __int64 v57; // r12
  unsigned __int64 v58; // rsi
  signed __int64 v59; // rdx
  signed __int64 v60; // rcx
  signed __int64 v61; // rax
  signed __int64 v62; // rcx
  signed __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  signed __int64 v66; // rcx
  signed __int64 v67; // rdx
  signed __int64 v68; // rax
  signed __int64 v69; // rdx
  signed __int64 v70; // rax
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // r11
  __int64 v74; // r10
  __int64 v75; // rdx
  signed __int64 v76; // rcx
  signed __int64 v77; // rdx
  signed __int64 v78; // rax
  signed __int64 v79; // rdx
  signed __int64 v80; // rax
  __int64 v81; // r9
  signed __int64 v82; // rcx
  signed __int64 v83; // rdx
  signed __int64 v84; // rax
  signed __int64 v85; // rdx
  signed __int64 v86; // rax
  char v87; // [rsp+28h] [rbp-B0h]
  char v88[5]; // [rsp+43h] [rbp-95h] BYREF
  __int64 v89; // [rsp+48h] [rbp-90h] BYREF
  char v90; // [rsp+50h] [rbp-88h] BYREF
  __int64 v91; // [rsp+58h] [rbp-80h]
  __int64 v92; // [rsp+60h] [rbp-78h]
  unsigned int v93; // [rsp+68h] [rbp-70h]
  unsigned int v94; // [rsp+6Ch] [rbp-6Ch]
  unsigned int v95; // [rsp+70h] [rbp-68h]
  unsigned __int64 v96; // [rsp+78h] [rbp-60h]
  __int64 v97; // [rsp+80h] [rbp-58h]
  __int64 v98; // [rsp+88h] [rbp-50h]
  unsigned __int64 v99; // [rsp+90h] [rbp-48h]
  __int64 v100; // [rsp+98h] [rbp-40h]
  LARGE_INTEGER v102; // [rsp+F8h] [rbp+20h] BYREF

  v89 = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v98 = v7;
  v8 = *(_QWORD *)(v7 + 1928);
  v92 = v8;
  v91 = 0LL;
  v97 = 0LL;
  v96 = 0LL;
  v88[0] = 0;
  v9 = &v90;
  if ( a4 )
  {
    v9 = a4;
  }
  v102.QuadPart = (LONGLONG)v9;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
    v92 = v8;
  }
  else
  {
    v11 = *(_QWORD *)(v7 + 1904);
    v12 = *(_QWORD *)(a2 + 32);
    v13 = v11 + *(_QWORD *)(v7 + 1896);
    while ( v13 + v8 < v12 )
    {
      v8 += v11;
      v92 = v8;
    }
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v14 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v14 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v14);
  if ( v8 == *(_QWORD *)(v7 + 1928) )
  {
    NtfsReleaseCheckpointSynchronization(v15, v7, 19);
    *v9 = 0;
  }
  else
  {
    do
    {
      v16 = 0LL;
      v89 = 0LL;
      NtfsAcquireSharedVcb(a1, v7, 1);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 656), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1992));
      v17 = *(_QWORD *)(v7 + 1976);
      v18 = 0LL;
      v19 = 0LL;
      if ( v17 != v7 + 1976 )
      {
        v18 = *(_QWORD *)(v17 - 24);
        v19 = v18;
        if ( *(_QWORD *)(v18 + 288) < v92 )
        {
          v89 = *(_QWORD *)(v17 - 24);
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
          v16 = v89;
        }
        else
        {
          v16 = 0LL;
          v89 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1992));
      v20 = (unsigned __int64 *)(v7 + 656);
      ExReleasePushLockEx(v7 + 656, 0LL);
      if ( v18 )
      {
        if ( *(_QWORD *)(v19 + 112) )
        {
          v22 = 0LL;
          v23 = 0;
          if ( *(_WORD *)v18 == 1794 )
          {
            v22 = v18;
          }
          else if ( *(_QWORD *)(v18 + 16) )
          {
            v22 = *(_QWORD *)(v18 + 176);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v22 + 16) & 0x200) == 0
              || a1
              && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
               || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 96) + 2160LL)) )
            {
              if ( v23 )
              {
                v93 = 0;
                for ( i = 0; ; ++i )
                {
                  v93 = i;
                  if ( i >= 2 )
                  {
                    break;
                  }
                  v25 = i;
                  v26 = *(_QWORD *)(a1 + 8LL * i + 40);
                  if ( !v26 || v26 == v18 )
                  {
                    goto LABEL_61;
                  }
                }
                goto LABEL_62;
              }
            }
            else
            {
              if ( v23 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 10752LL), Executive, 0, 0, 0LL);
            }
            v23 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
            if ( !v23 )
            {
              goto LABEL_62;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
        if ( *(_QWORD *)(v19 + 112) )
        {
          NtfsReleaseFcbEx(a1, v16, 0);
          v27 = 0LL;
          v28 = 0;
          if ( *(_WORD *)v18 == 1794 )
          {
            v27 = v18;
          }
          else if ( *(_QWORD *)(v18 + 16) )
          {
            v27 = *(_QWORD *)(v18 + 176);
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)(v27 + 16) & 0x200) == 0
              || a1
              && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
               || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2160LL)) )
            {
              if ( v28 )
              {
                v94 = 0;
                for ( j = 0; ; ++j )
                {
                  v94 = j;
                  if ( j >= 2 )
                  {
                    goto LABEL_62;
                  }
                  v25 = j;
                  v30 = *(_QWORD *)(a1 + 8LL * j + 40);
                  if ( !v30 || v30 == v18 )
                  {
                    break;
                  }
                }
LABEL_61:
                *(_QWORD *)(a1 + 8 * v25 + 40) = v18;
LABEL_62:
                NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
                v20 = (unsigned __int64 *)(v7 + 656);
                break;
              }
            }
            else
            {
              if ( v28 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 10752LL), Executive, 0, 0, 0LL);
            }
            v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
            if ( !v28 )
            {
              goto LABEL_62;
            }
          }
        }
        if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
        {
          NtfsFreeFcbUsnRecord(a1, &v89);
        }
        else
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        ExAcquirePushLockSharedEx(v20, 0);
        v21 = -1LL;
        _InterlockedAdd((volatile signed __int32 *)(v16 + 28), 0xFFFFFFFF);
        ExReleasePushLockEx((__int64)v20, 0LL);
        v16 = v89;
        NtfsTeardownStructures(a1, v89, 0LL, 0, v88);
        if ( !v88[0] )
        {
          if ( *(_QWORD *)(v16 + 112) )
          {
            v31 = v16;
            if ( *(_WORD *)v16 != 1794 )
            {
              v31 = *(_QWORD *)(v16 + 176);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
            if ( a1 )
            {
              v95 = 0;
              for ( k = 0; ; ++k )
              {
                v95 = k;
                if ( k >= 2 )
                {
                  break;
                }
                if ( *(_QWORD *)(a1 + 8LL * k + 40) == v16 )
                {
                  *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
            }
          }
          NtfsReleaseFcbEx(a1, v16, 0);
        }
      }
      else
      {
        v21 = -1LL;
      }
      NtfsReleaseVcb(a1, v7);
    }
    while ( v16 );
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
    NtfsReleaseCheckpointSynchronization(v33, v7, 19);
    *(_BYTE *)v102.QuadPart = 0;
    v102.QuadPart = 0LL;
    v99 = 0LL;
    v91 = *(_QWORD *)(a2 + 560);
    v96 = *(_QWORD *)(v7 + 1952);
    v34 = *(_QWORD *)(v7 + 1896) + 2LL * *(_QWORD *)(v7 + 1904);
    v97 = v34;
    v100 = v34;
    if ( v91 < v34 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
      v35 = ((*(unsigned int *)(v7 + 480) + v34) >> *(_BYTE *)(v7 + 488))
          - ((__int64)(*(_QWORD *)(a2 + 560) + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488));
      v36 = v35 + *(_QWORD *)(v7 + 328);
      *(_QWORD *)(v7 + 328) = v36;
      if ( v35 <= 0 )
      {
        if ( v36 < *(_QWORD *)(v7 + 8392) )
        {
          *(_QWORD *)(v7 + 8392) = v36;
        }
        v59 = *(_QWORD *)(v7 + 304) - (v36 >> 8) - *(_QWORD *)(v7 + 6448) - v36;
        if ( v59 <= 0 )
        {
          v59 = 0LL;
        }
        do
        {
          v60 = *(_QWORD *)(v7 + 8424);
          v61 = v60;
          if ( v59 < v60 )
          {
            v61 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v59, v60);
          }
        }
        while ( v61 != v60 );
        do
        {
          v62 = *(_QWORD *)(v7 + 8432);
          v63 = v62;
          if ( v59 > v62 )
          {
            v63 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v59, v62);
          }
        }
        while ( v63 != v62 );
      }
      else
      {
        if ( v36 > *(_QWORD *)(v7 + 8400) )
        {
          *(_QWORD *)(v7 + 8400) = v36;
        }
        v37 = *(_QWORD *)(v7 + 304) - (v36 >> 8) - *(_QWORD *)(v7 + 6448) - v36;
        if ( v37 <= 0 )
        {
          v37 = 0LL;
        }
        do
        {
          v38 = *(_QWORD *)(v7 + 8424);
          v39 = v38;
          if ( v37 < v38 )
          {
            v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v37, v38);
          }
        }
        while ( v39 != v38 );
        do
        {
          v40 = *(_QWORD *)(v7 + 8432);
          v41 = v40;
          if ( v37 > v40 )
          {
            v41 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v37, v40);
          }
        }
        while ( v41 != v40 );
      }
      v34 = v97;
      *(_QWORD *)(a2 + 560) = v97;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
    }
    v42 = v92;
    if ( a3 )
    {
      if ( v92 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2822821LL);
      }
      *(_QWORD *)(a2 + 448) = v92;
      *(_QWORD *)(a2 + 32) = v42;
      *(_QWORD *)(a2 + 40) = v42;
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
    }
    v43 = ((v42 + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488)) - 1;
    v102.QuadPart = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
    do
    {
      v44 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 272), (_CC_FILE_SIZES *)a2, v21 + 1, v43, v87);
      v21 = v44;
      if ( v44 < v43 )
      {
        v64 = ((v44 + 1) << *(_BYTE *)(v7 + 488)) - *(_QWORD *)(v7 + 1928);
        v92 = v64;
        if ( v64 > 0 )
        {
          NtfsPurgeCacheSection(a1, (__int64 *)a2, &v102, v64, 0);
        }
      }
    }
    while ( v21 < v43 );
    NtfsCheckpointCurrentTransaction(a1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v45 = *(_QWORD *)(a2 + 456);
    if ( v45 > v34 )
    {
      v46 = *(_QWORD *)(v7 + 1904);
    }
    else
    {
      v46 = v34 - v45;
    }
    v91 = v46;
    v47 = *(unsigned int *)(v7 + 480);
    v48 = (v47 + *(_QWORD *)(a2 + 560)) >> *(_BYTE *)(v7 + 488);
    v49 = *(_QWORD *)(v7 + 328);
    v50 = (v47 + v46) >> *(_BYTE *)(v7 + 488);
    if ( v50 - v48 > 0 )
    {
      v65 = v49 + v50 - v48;
      *(_QWORD *)(v7 + 328) = v65;
      if ( v65 > *(_QWORD *)(v7 + 8400) )
      {
        *(_QWORD *)(v7 + 8400) = v65;
      }
      v66 = *(_QWORD *)(v7 + 304) - (v65 >> 8) - *(_QWORD *)(v7 + 6448) - v65;
      if ( v66 <= 0 )
      {
        v66 = 0LL;
      }
      do
      {
        v67 = *(_QWORD *)(v7 + 8424);
        v68 = v67;
        if ( v66 < v67 )
        {
          v68 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v66, v67);
        }
      }
      while ( v68 != v67 );
      do
      {
        v69 = *(_QWORD *)(v7 + 8432);
        v70 = v69;
        if ( v66 > v69 )
        {
          v70 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v66, v69);
        }
      }
      while ( v70 != v69 );
    }
    else
    {
      v51 = v49 - (v48 - v50);
      *(_QWORD *)(v7 + 328) = v51;
      if ( v51 < *(_QWORD *)(v7 + 8392) )
      {
        *(_QWORD *)(v7 + 8392) = v51;
      }
      v52 = *(_QWORD *)(v7 + 304) - (v51 >> 8) - *(_QWORD *)(v7 + 6448) - v51;
      if ( v52 <= 0 )
      {
        v52 = 0LL;
      }
      do
      {
        v53 = *(_QWORD *)(v7 + 8424);
        v54 = v53;
        if ( v52 < v53 )
        {
          v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v52, v53);
        }
      }
      while ( v54 != v53 );
      do
      {
        v55 = *(_QWORD *)(v7 + 8432);
        v56 = v55;
        if ( v52 > v55 )
        {
          v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v52, v55);
        }
      }
      while ( v56 != v55 );
    }
    v57 = v91;
    *(_QWORD *)(a2 + 560) = v91;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v102.QuadPart = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
    NtfsPurgeCacheSection(a1, (__int64 *)a2, &v102, v42 - *(_DWORD *)(v7 + 1928), 0);
    v58 = v42 & 0xFFFFFFFFFFC00000uLL;
    v99 = v42 & 0xFFFFFFFFFFC00000uLL;
    if ( (v42 & 0xFFFFFFFFFFC00000uLL) != 0 )
    {
      v58 -= 0x400000LL;
      v99 = v58;
    }
    if ( v58 != *(_QWORD *)(v7 + 1952) )
    {
      NtfsFlushAndPurgeScb((_QWORD *)a1, a2);
      *(_QWORD *)(v7 + 1952) = v58;
      v96 = v58;
    }
    *(_QWORD *)(v7 + 1928) = v42;
    if ( v96 != *(_QWORD *)(v7 + 1952) )
    {
      *(_QWORD *)(v7 + 1952) = v96;
    }
    if ( *(_QWORD *)(a2 + 560) != v57 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
      v71 = *(unsigned int *)(v7 + 480);
      v72 = *(_QWORD *)(v7 + 328);
      v73 = (v71 + v100) >> *(_BYTE *)(v7 + 488);
      v74 = (v71 + v46) >> *(_BYTE *)(v7 + 488);
      if ( ((v71 + v57) >> *(_BYTE *)(v7 + 488)) - ((v71 + v97) >> *(_BYTE *)(v7 + 488)) <= 0 )
      {
        v81 = v72 - (v73 - v74);
        *(_QWORD *)(v7 + 328) = v81;
        if ( v81 < *(_QWORD *)(v7 + 8392) )
        {
          *(_QWORD *)(v7 + 8392) = v81;
        }
        v82 = *(_QWORD *)(v7 + 304) - (v81 >> 8) - *(_QWORD *)(v7 + 6448) - v81;
        if ( v82 <= 0 )
        {
          v82 = 0LL;
        }
        do
        {
          v83 = *(_QWORD *)(v7 + 8424);
          v84 = v83;
          if ( v82 < v83 )
          {
            v84 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v82, v83);
          }
        }
        while ( v84 != v83 );
        do
        {
          v85 = *(_QWORD *)(v7 + 8432);
          v86 = v85;
          if ( v82 > v85 )
          {
            v86 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v82, v85);
          }
        }
        while ( v86 != v85 );
      }
      else
      {
        v75 = v72 + v74 - v73;
        *(_QWORD *)(v7 + 328) = v75;
        if ( v75 > *(_QWORD *)(v7 + 8400) )
        {
          *(_QWORD *)(v7 + 8400) = v75;
        }
        v76 = *(_QWORD *)(v7 + 304) - (v75 >> 8) - *(_QWORD *)(v7 + 6448) - v75;
        if ( v76 <= 0 )
        {
          v76 = 0LL;
        }
        do
        {
          v77 = *(_QWORD *)(v7 + 8424);
          v78 = v77;
          if ( v76 < v77 )
          {
            v78 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8424), v76, v77);
          }
        }
        while ( v78 != v77 );
        do
        {
          v79 = *(_QWORD *)(v7 + 8432);
          v80 = v79;
          if ( v76 > v79 )
          {
            v80 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8432), v76, v79);
          }
        }
        while ( v80 != v79 );
      }
      *(_QWORD *)(a2 + 560) = v91;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    NtfsPurgeFileRecordCache(a1);
  }
}
