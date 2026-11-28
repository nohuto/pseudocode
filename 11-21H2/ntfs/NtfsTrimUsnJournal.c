/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C0110538
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0291BA0 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rbx
  __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // r12
  __int64 v21; // rcx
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
  int v34; // r9d
  __int64 v35; // rdi
  __int64 v36; // r8
  __int64 v37; // rdx
  signed __int64 v38; // rcx
  signed __int64 v39; // rdx
  signed __int64 v40; // rax
  signed __int64 v41; // rdx
  signed __int64 v42; // rax
  signed __int64 v43; // rcx
  signed __int64 v44; // rdx
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  signed __int64 v47; // rax
  __int64 v48; // r14
  __int64 v49; // r12
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rdx
  char v55; // cl
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  signed __int64 v61; // rcx
  signed __int64 v62; // rdx
  signed __int64 v63; // rax
  signed __int64 v64; // rdx
  signed __int64 v65; // rax
  __int64 v66; // rcx
  signed __int64 v67; // rdx
  signed __int64 v68; // rcx
  signed __int64 v69; // rax
  signed __int64 v70; // r8
  signed __int64 v71; // rax
  __int64 v72; // r14
  unsigned __int64 v73; // rdi
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  signed __int64 v80; // rcx
  signed __int64 v81; // rdx
  signed __int64 v82; // rax
  signed __int64 v83; // rdx
  signed __int64 v84; // rax
  __int64 v85; // rdx
  signed __int64 v86; // rcx
  signed __int64 v87; // rdx
  signed __int64 v88; // rax
  signed __int64 v89; // rdx
  signed __int64 v90; // rax
  char v91[5]; // [rsp+43h] [rbp-95h] BYREF
  __int64 v92; // [rsp+48h] [rbp-90h] BYREF
  char v93; // [rsp+50h] [rbp-88h] BYREF
  __int64 v94; // [rsp+58h] [rbp-80h]
  unsigned int v95; // [rsp+60h] [rbp-78h]
  unsigned int v96; // [rsp+64h] [rbp-74h]
  unsigned int v97; // [rsp+68h] [rbp-70h]
  __int64 v98; // [rsp+70h] [rbp-68h]
  unsigned __int64 v99; // [rsp+78h] [rbp-60h]
  __int64 v100; // [rsp+80h] [rbp-58h]
  __int64 v101; // [rsp+88h] [rbp-50h]
  unsigned __int64 v102; // [rsp+90h] [rbp-48h]
  char *v104; // [rsp+F8h] [rbp+20h] BYREF

  v92 = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v101 = v7;
  v8 = *(_QWORD *)(v7 + 1928);
  v98 = v8;
  v94 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v91[0] = 0;
  v9 = &v93;
  if ( a4 )
    v9 = a4;
  v104 = v9;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
    v98 = v8;
  }
  else
  {
    v11 = *(_QWORD *)(v7 + 1904);
    v12 = *(_QWORD *)(a2 + 32);
    v13 = v11 + *(_QWORD *)(v7 + 1896);
    while ( v13 + v8 < v12 )
    {
      v8 += v11;
      v98 = v8;
    }
  }
  if ( *(_WORD *)a2 == 1794 )
    v14 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v14 = *(struct _ERESOURCE **)(a2 + 8);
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
      v17 = 0LL;
      v92 = 0LL;
      LOBYTE(v16) = 1;
      NtfsAcquireSharedVcb(a1, v7, v16);
      ExAcquirePushLockSharedEx(v7 + 656, 0LL);
      ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1992));
      v18 = *(_QWORD *)(v7 + 1976);
      v19 = 0LL;
      if ( v18 != v7 + 1976 )
      {
        v19 = *(_QWORD *)(v18 - 24);
        if ( *(_QWORD *)(v19 + 280) >= v8 )
        {
          v17 = 0LL;
          v92 = 0LL;
          v19 = 0LL;
        }
        else
        {
          v92 = *(_QWORD *)(v18 - 24);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 28));
          v17 = v92;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1992));
      v20 = v7 + 656;
      ExReleasePushLockEx(v7 + 656, 0LL);
      if ( v19 )
      {
        if ( *(_QWORD *)(v17 + 112) )
        {
          v22 = 0LL;
          v23 = 0;
          if ( *(_WORD *)v19 == 1794 )
          {
            v22 = v19;
          }
          else if ( *(_QWORD *)(v19 + 16) )
          {
            v22 = *(_QWORD *)(v19 + 176);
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
                v95 = 0;
                for ( i = 0; ; ++i )
                {
                  v95 = i;
                  if ( i >= 2 )
                    break;
                  v25 = i;
                  v26 = *(_QWORD *)(a1 + 8LL * i + 40);
                  if ( !v26 || v26 == v19 )
                    goto LABEL_60;
                }
                goto LABEL_61;
              }
            }
            else
            {
              if ( v23 )
                ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 10496LL), Executive, 0, 0, 0LL);
            }
            v23 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
            if ( !v23 )
              goto LABEL_61;
          }
        }
        NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
        if ( *(_QWORD *)(v17 + 112) )
        {
          NtfsReleaseFcbEx(a1, v17, 0);
          v27 = 0LL;
          v28 = 0;
          if ( *(_WORD *)v19 == 1794 )
          {
            v27 = v19;
          }
          else if ( *(_QWORD *)(v19 + 16) )
          {
            v27 = *(_QWORD *)(v19 + 176);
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
                v96 = 0;
                for ( j = 0; ; ++j )
                {
                  v96 = j;
                  if ( j >= 2 )
                    goto LABEL_61;
                  v25 = j;
                  v30 = *(_QWORD *)(a1 + 8LL * j + 40);
                  if ( !v30 || v30 == v19 )
                    break;
                }
LABEL_60:
                *(_QWORD *)(a1 + 8 * v25 + 40) = v19;
LABEL_61:
                NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
                v20 = v7 + 656;
                v8 = v98;
                break;
              }
            }
            else
            {
              if ( v28 )
                ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 10496LL), Executive, 0, 0, 0LL);
            }
            v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
            if ( !v28 )
              goto LABEL_61;
          }
        }
        if ( (*(_DWORD *)(v17 + 4) & 0x20100) != 0 )
        {
          NtfsFreeFcbUsnRecord(a1, &v92);
        }
        else
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v17, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        ExAcquirePushLockSharedEx(v20, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
        ExReleasePushLockEx(v20, 0LL);
        v17 = v92;
        NtfsTeardownStructures(a1, v92, (__int64)v91);
        if ( !v91[0] )
        {
          if ( *(_QWORD *)(v17 + 112) )
          {
            v31 = v17;
            if ( *(_WORD *)v17 != 1794 )
              v31 = *(_QWORD *)(v17 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
            if ( a1 )
            {
              v97 = 0;
              for ( k = 0; ; ++k )
              {
                v97 = k;
                if ( k >= 2 )
                  break;
                if ( *(_QWORD *)(a1 + 8LL * k + 40) == v17 )
                  *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
              }
            }
          }
          NtfsReleaseFcbEx(a1, v17, 0);
        }
      }
      NtfsReleaseVcb(v21, v7);
    }
    while ( v17 );
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
    NtfsReleaseCheckpointSynchronization(v33, v7, 19);
    *v104 = 0;
    v104 = 0LL;
    v102 = 0LL;
    v94 = *(_QWORD *)(a2 + 560);
    v99 = *(_QWORD *)(v7 + 1952);
    v35 = *(_QWORD *)(v7 + 1896) + 2LL * *(_QWORD *)(v7 + 1904);
    v100 = v35;
    if ( v94 < v35 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
      v36 = ((*(unsigned int *)(v7 + 480) + v35) >> *(_BYTE *)(v7 + 488))
          - ((__int64)(*(_QWORD *)(a2 + 560) + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488));
      v37 = v36 + *(_QWORD *)(v7 + 328);
      *(_QWORD *)(v7 + 328) = v37;
      if ( v36 <= 0 )
      {
        if ( v37 < *(_QWORD *)(v7 + 8376) )
          *(_QWORD *)(v7 + 8376) = v37;
        v43 = *(_QWORD *)(v7 + 304) - (v37 >> 8) - *(_QWORD *)(v7 + 6432) - v37;
        if ( v43 <= 0 )
          v43 = 0LL;
        do
        {
          v44 = *(_QWORD *)(v7 + 8408);
          v45 = v44;
          if ( v43 < v44 )
            v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v43, v44);
        }
        while ( v45 != v44 );
        do
        {
          v46 = *(_QWORD *)(v7 + 8416);
          v47 = v46;
          if ( v43 > v46 )
            v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v43, v46);
        }
        while ( v47 != v46 );
      }
      else
      {
        if ( v37 > *(_QWORD *)(v7 + 8384) )
          *(_QWORD *)(v7 + 8384) = v37;
        v38 = *(_QWORD *)(v7 + 304) - (v37 >> 8) - *(_QWORD *)(v7 + 6432) - v37;
        if ( v38 <= 0 )
          v38 = 0LL;
        do
        {
          v39 = *(_QWORD *)(v7 + 8408);
          v40 = v39;
          if ( v38 < v39 )
            v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v38, v39);
        }
        while ( v40 != v39 );
        do
        {
          v41 = *(_QWORD *)(v7 + 8416);
          v42 = v41;
          if ( v38 > v41 )
            v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v38, v41);
        }
        while ( v42 != v41 );
      }
      v35 = v100;
      *(_QWORD *)(a2 + 560) = v100;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
    }
    if ( a3 )
    {
      if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2823435LL);
      *(_QWORD *)(a2 + 448) = v8;
      *(_QWORD *)(a2 + 32) = v8;
      *(_QWORD *)(a2 + 40) = v8;
      LOBYTE(v34) = 1;
      NtfsWriteFileSizes(a1, a2, 0, v34, 1, 0);
    }
    v48 = ((v8 + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488)) - 1;
    v104 = (char *)(*(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952));
    v49 = -1LL;
    do
    {
      v50 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 272), a2, v49 + 1, v48);
      v49 = v50;
      if ( v50 < v48 )
      {
        v51 = ((v50 + 1) << *(_BYTE *)(v7 + 488)) - *(_QWORD *)(v7 + 1928);
        v98 = v51;
        if ( v51 > 0 )
          NtfsPurgeCacheSection(a1, a2, &v104, (unsigned int)v51, 0);
      }
    }
    while ( v49 < v48 );
    NtfsCheckpointCurrentTransaction(a1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v52 = *(_QWORD *)(a2 + 456);
    if ( v52 <= v35 )
      v53 = v35 - v52;
    else
      v53 = *(_QWORD *)(v7 + 1904);
    v94 = v53;
    v54 = *(unsigned int *)(v7 + 480);
    v55 = *(_BYTE *)(v7 + 488);
    v56 = (v54 + *(_QWORD *)(a2 + 560)) >> v55;
    v57 = (v54 + v53) >> v55;
    v58 = v57 - v56;
    v59 = *(_QWORD *)(v7 + 328);
    if ( v57 - v56 <= 0 )
    {
      v66 = v59 - (v56 - v57);
      *(_QWORD *)(v7 + 328) = v66;
      if ( v66 < *(_QWORD *)(v7 + 8376) )
        *(_QWORD *)(v7 + 8376) = v66;
      v67 = *(_QWORD *)(v7 + 304) - (v66 >> 8) - v66 - *(_QWORD *)(v7 + 6432);
      if ( v67 <= 0 )
        v67 = 0LL;
      do
      {
        v68 = *(_QWORD *)(v7 + 8408);
        v69 = v68;
        if ( v67 < v68 )
          v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v67, v68);
      }
      while ( v69 != v68 );
      do
      {
        v70 = *(_QWORD *)(v7 + 8416);
        v71 = v70;
        if ( v67 > v70 )
          v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v67, v70);
      }
      while ( v71 != v70 );
    }
    else
    {
      v60 = v59 + v58;
      *(_QWORD *)(v7 + 328) = v59 + v58;
      if ( v59 + v58 > *(_QWORD *)(v7 + 8384) )
        *(_QWORD *)(v7 + 8384) = v60;
      v61 = *(_QWORD *)(v7 + 304) - (v60 >> 8) - v60 - *(_QWORD *)(v7 + 6432);
      if ( v61 <= 0 )
        v61 = 0LL;
      do
      {
        v62 = *(_QWORD *)(v7 + 8408);
        v63 = v62;
        if ( v61 < v62 )
          v63 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v61, v62);
      }
      while ( v63 != v62 );
      do
      {
        v64 = *(_QWORD *)(v7 + 8416);
        v65 = v64;
        if ( v61 > v64 )
          v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v61, v64);
      }
      while ( v65 != v64 );
    }
    v72 = v94;
    *(_QWORD *)(a2 + 560) = v94;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v104 = (char *)(*(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952));
    NtfsPurgeCacheSection(a1, a2, &v104, (unsigned int)(v8 - *(_DWORD *)(v7 + 1928)), 0);
    v73 = v8 & 0xFFFFFFFFFFC00000uLL;
    v102 = v8 & 0xFFFFFFFFFFC00000uLL;
    if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
    {
      v73 -= 0x400000LL;
      v102 = v73;
    }
    if ( v73 != *(_QWORD *)(v7 + 1952) )
    {
      NtfsFlushAndPurgeScb(a1, a2);
      *(_QWORD *)(v7 + 1952) = v73;
      v99 = v73;
    }
    *(_QWORD *)(v7 + 1928) = v8;
    if ( v99 != *(_QWORD *)(v7 + 1952) )
      *(_QWORD *)(v7 + 1952) = v99;
    if ( *(_QWORD *)(a2 + 560) != v72 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
      v74 = *(unsigned int *)(v7 + 480);
      v75 = (v74 + v72) >> *(_BYTE *)(v7 + 488);
      v76 = (v74 + v100) >> *(_BYTE *)(v7 + 488);
      v77 = v75 - v76;
      v78 = *(_QWORD *)(v7 + 328);
      if ( v75 - v76 <= 0 )
      {
        v85 = v78 - (v76 - v75);
        *(_QWORD *)(v7 + 328) = v85;
        if ( v85 < *(_QWORD *)(v7 + 8376) )
          *(_QWORD *)(v7 + 8376) = v85;
        v86 = *(_QWORD *)(v7 + 304) - (v85 >> 8) - v85 - *(_QWORD *)(v7 + 6432);
        if ( v86 <= 0 )
          v86 = 0LL;
        do
        {
          v87 = *(_QWORD *)(v7 + 8408);
          v88 = v87;
          if ( v86 < v87 )
            v88 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v86, v87);
        }
        while ( v88 != v87 );
        do
        {
          v89 = *(_QWORD *)(v7 + 8416);
          v90 = v89;
          if ( v86 > v89 )
            v90 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v86, v89);
        }
        while ( v90 != v89 );
      }
      else
      {
        v79 = v78 + v77;
        *(_QWORD *)(v7 + 328) = v78 + v77;
        if ( v78 + v77 > *(_QWORD *)(v7 + 8384) )
          *(_QWORD *)(v7 + 8384) = v79;
        v80 = *(_QWORD *)(v7 + 304) - (v79 >> 8) - v79 - *(_QWORD *)(v7 + 6432);
        if ( v80 <= 0 )
          v80 = 0LL;
        do
        {
          v81 = *(_QWORD *)(v7 + 8408);
          v82 = v81;
          if ( v80 < v81 )
            v82 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8408), v80, v81);
        }
        while ( v82 != v81 );
        do
        {
          v83 = *(_QWORD *)(v7 + 8416);
          v84 = v83;
          if ( v80 > v83 )
            v84 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8416), v80, v83);
        }
        while ( v84 != v83 );
      }
      *(_QWORD *)(a2 + 560) = v94;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 184) + 720LL));
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    NtfsPurgeFileRecordCache(a1);
  }
}
