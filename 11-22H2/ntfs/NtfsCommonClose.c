/*
 * XREFs of NtfsCommonClose @ 0x1C01323F0
 * Callers:
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C0037678 (NtfsAcquireSharedVcbEx.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C017D198 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D780 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  bool v13; // di
  unsigned int v14; // r14d
  char v15; // r8
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rdi
  __int64 v22; // rdi
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rcx
  volatile signed __int32 *v35; // r14
  __int64 v36; // rdx
  __int64 v37; // r13
  volatile signed __int32 **v38; // rdx
  struct _ERESOURCE *v39; // rcx
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int64 v44; // rax
  void *v45; // rcx
  void *v46; // rcx
  __int64 v47; // rax
  void *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  _WORD *v52; // rcx
  void *v53; // rdx
  __int64 v54; // r9
  char v56; // [rsp+40h] [rbp-78h]
  BOOLEAN v57; // [rsp+40h] [rbp-78h]
  char v58; // [rsp+42h] [rbp-76h]
  unsigned int v59; // [rsp+44h] [rbp-74h]
  char v60; // [rsp+48h] [rbp-70h] BYREF
  char v61; // [rsp+49h] [rbp-6Fh]
  char v62; // [rsp+4Ah] [rbp-6Eh]
  bool v63; // [rsp+4Bh] [rbp-6Dh]
  __int64 v64; // [rsp+50h] [rbp-68h]
  __int64 v65; // [rsp+60h] [rbp-58h]

  v58 = 0;
  v60 = 0;
  v13 = 0;
  v63 = 0;
  v14 = 0;
  v59 = 0;
  LODWORD(v64) = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  while ( 1 )
  {
    v56 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
        return 259LL;
      v58 = 1;
    }
    else
    {
      v15 = 2;
      if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
        v15 = 4;
      if ( !NtfsAcquireSharedVcbEx(a1, a4, v15) )
        return 259LL;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v64) )
      goto LABEL_145;
    v62 = 1;
    v16 = *(_DWORD *)(a2 + 496);
    if ( (v16 & 0x10000) == 0
      && (*(_DWORD *)(a4 + 4) & 2) == 0
      && (v16 & 0x80000) != 0
      && *(_WORD *)(a3 + 188)
      && (v16 & 0x1000040) == 0 )
    {
      v56 = 1;
      NtfsReleaseFcbEx(a1, a3, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v64) )
      {
LABEL_145:
        NtfsReleaseVcb(a1, a4);
        return 259LL;
      }
      v62 = 1;
      v17 = *(_DWORD *)(a2 + 496);
      if ( (v17 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v17 & 0x1000040) != 0 )
        v56 = 0;
    }
    if ( v58 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    NtfsReleaseVcb(a1, a4);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(a3 + 288) )
    goto LABEL_53;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  v18 = *(_QWORD *)(a3 + 288);
  if ( v18 )
  {
    v13 = *(_DWORD *)(v18 + 248) != 0;
    v63 = v13;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( *(_DWORD *)(a3 + 20) )
    goto LABEL_53;
  v19 = *(_QWORD *)(a3 + 320);
  if ( v19 )
  {
    if ( *(_QWORD *)(v19 + 24) )
      goto LABEL_53;
  }
  v20 = !v13;
  v21 = a2;
  if ( v20
    || (*(_DWORD *)(a4 + 4) & 2) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
LABEL_54:
    if ( v56 )
    {
      NtfsWriteFileSizes(a1, v21, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v21 + 496) &= ~0x80000u;
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    if ( !a6 )
      goto LABEL_87;
    v31 = *a5;
    v32 = *(_QWORD *)(a2 + 176);
    v64 = 0LL;
    if ( v31 )
    {
      if ( (*(_DWORD *)(v31 + 8) & 1) == 0 )
      {
LABEL_87:
        v40 = *(_DWORD *)(a3 + 4);
        v61 = (v40 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(*a5 + 8) & 4) != 0 || (v40 & 0x40000000) != 0);
        if ( *a5 )
        {
          v65 = *(_QWORD *)(*a5 + 72);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          if ( *(_QWORD *)(*a5 + 72) )
          {
            v41 = *a5 + 56;
            v42 = *(_QWORD *)v41;
            v43 = *(_QWORD **)(*a5 + 64);
            if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 || *v43 != v41 )
              __fastfail(3u);
            *v43 = v42;
            *(_QWORD *)(v42 + 8) = v43;
            *(_QWORD *)(*a5 + 72) = 0LL;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          v44 = *a5;
          if ( *(_WORD *)*a5 == 1800 )
          {
            v45 = *(void **)(v44 + 152);
            if ( v45 )
            {
              if ( (*(_DWORD *)(v44 + 4) & 0x1000000) != 0 )
                NtOfsFreeReadContext(v45);
              else
                ExFreePoolWithTag(v45, 0);
              *(_QWORD *)(*a5 + 152) = 0LL;
              if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
              v14 = 0;
            }
            v46 = *(void **)(*a5 + 168);
            if ( v46 )
              ExFreePoolWithTag(v46, 0);
            v47 = *(_QWORD *)(*a5 + 136);
            if ( v47 )
            {
              v48 = *(void **)(v47 + 96);
              if ( v48 != (void *)(v47 + 112) )
                ExFreePoolWithTag(v48, 0);
              ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *(PVOID *)(*a5 + 136));
            }
          }
          if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
            ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          v49 = *a5 + 40;
          v50 = *(_QWORD *)v49;
          v51 = *(_QWORD **)(*a5 + 48);
          if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || *v51 != v49 )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          *(_QWORD *)(*a5 + 48) = 2989LL;
          *(_QWORD *)(*a5 + 40) = 2989LL;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          if ( *(_QWORD *)(*a5 + 80) )
            TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
          v52 = (_WORD *)*a5;
          if ( *a5 == a3 + 984 || v52 == (_WORD *)(a3 + 1112) )
          {
            *v52 = 0;
            *a5 = 0LL;
          }
          else
          {
            v20 = *v52 == 1800;
            *v52 = 0;
            v53 = (void *)*a5;
            if ( v20 )
              ExFreeToPagedLookasideList(&NtfsCcbLookasideList, v53);
            else
              ExFreeToPagedLookasideList(&NtfsCcbDataLookasideList, v53);
            *a5 = 0LL;
          }
        }
        else
        {
          v65 = 0LL;
        }
        NtfsDecrementCloseCounts(a1, a2, v65, v61, a8, 0, &v60);
        if ( a9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
          v14 = 0;
        }
        goto LABEL_132;
      }
    }
    else if ( (*(_DWORD *)(v32 + 4) & 4) != 0 )
    {
      goto LABEL_87;
    }
    if ( v31 && (*(_DWORD *)(v31 + 8) & 1) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v31 + 8), 0xFFFFFFFE);
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v32 + 104) + 64LL)) )
      v57 = 0;
    else
      v57 = NtfsAcquireResourceShared(v33, v32, 1u);
    v34 = a6;
    v35 = (volatile signed __int32 *)(a6 - 16);
    v36 = a2;
    v37 = *(_QWORD *)(a2 + 512);
    if ( v37 )
    {
      v64 = *(_QWORD *)(v37 + 64);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v64 + 136), 1u);
      v34 = a6;
      v36 = a2;
    }
    if ( _InterlockedExchangeAdd(v35 + 16, 0xFFFFFFFF) == 1 && v34 != *(_QWORD *)(v36 + 280) + 16LL )
    {
      if ( (v35[17] & 1) != 0 )
        *(_WORD *)v35 = 0;
      else
        ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)v35);
      if ( v37 )
      {
        v38 = *(volatile signed __int32 ***)(v37 + 112);
        if ( v38 )
        {
          if ( *v38 == v35 )
          {
            ExFreeToPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v38);
            *(_QWORD *)(v37 + 112) = 0LL;
          }
        }
      }
    }
    if ( v64 )
      ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
    if ( v57 )
    {
      if ( *(_WORD *)v32 == 1794 )
        v39 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 104) + 64LL);
      else
        v39 = *(struct _ERESOURCE **)(v32 + 8);
      ExReleaseResourceLite(v39);
    }
    v14 = 0;
    goto LABEL_87;
  }
  v22 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v22, 1);
    v22 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 62) == 128 )
    {
      v24 = (SECTION_OBJECT_POINTERS *)(NextChildScb[35] + 16LL);
      if ( v24->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v24, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v22 )
  {
LABEL_53:
    v21 = a2;
    goto LABEL_54;
  }
  if ( (v64 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000LL, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v25 = a1 + 144;
      v26 = *(_QWORD *)(a1 + 144);
      v27 = a3 + 80;
      if ( v26 == a1 + 144 )
        break;
      if ( v27 == v26 )
      {
        v28 = *(_QWORD *)v27;
        v29 = *(_QWORD **)(a3 + 88);
        if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        *(_QWORD *)v27 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v26 - 80, 0);
      }
    }
    if ( !*(_QWORD *)v27 )
    {
      v30 = *(__int64 **)(a1 + 152);
      if ( *v30 != v25 )
        __fastfail(3u);
      *(_QWORD *)v27 = v25;
      *(_QWORD *)(a3 + 88) = v30;
      *v30 = v27;
      *(_QWORD *)(a1 + 152) = v27;
    }
    goto LABEL_53;
  }
  v14 = 259;
  v59 = 259;
LABEL_132:
  if ( !v60 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v58 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, a4);
  else
    NtfsReleaseVcb(a1, a4);
  if ( v14 != 259 )
  {
    v14 = v59;
    if ( NtfsStatusDebugFlags && v59 && v59 - 298 > 1 && v59 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v59, 0x80772u);
    LOBYTE(v54) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v59, v54, 1);
  }
  return v14;
}
