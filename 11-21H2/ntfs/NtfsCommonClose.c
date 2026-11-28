/*
 * XREFs of NtfsCommonClose @ 0x1C011FCC0
 * Callers:
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C017330C (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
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
  bool v12; // r13
  __int64 v13; // r12
  unsigned int v14; // r15d
  int v15; // r14d
  unsigned int v16; // edx
  void *v17; // rcx
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdi
  __int64 v27; // rdi
  _QWORD *NextChildScb; // rax
  __int64 v29; // rcx
  SECTION_OBJECT_POINTERS *v30; // rcx
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r15
  _QWORD *v44; // rdx
  struct _ERESOURCE *v45; // rcx
  int v46; // edx
  __int64 v47; // rcx
  __int64 *v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  __int64 v54; // rdx
  void *v55; // rcx
  __int64 v56; // rax
  void *v57; // rcx
  _SLIST_ENTRY *v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rdx
  _QWORD *v61; // rcx
  _WORD *v62; // rcx
  bool v63; // zf
  _SLIST_ENTRY *v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // r9
  char v68; // [rsp+40h] [rbp-78h]
  BOOLEAN v69; // [rsp+40h] [rbp-78h]
  char v70; // [rsp+42h] [rbp-76h]
  unsigned int v71; // [rsp+44h] [rbp-74h]
  char v72; // [rsp+48h] [rbp-70h] BYREF
  char v73; // [rsp+49h] [rbp-6Fh]
  char v74; // [rsp+4Ah] [rbp-6Eh]
  bool v75; // [rsp+4Bh] [rbp-6Dh]
  __int64 *v76; // [rsp+50h] [rbp-68h]
  __int64 *v77; // [rsp+58h] [rbp-60h]
  int v78; // [rsp+60h] [rbp-58h]

  v76 = a5;
  v77 = a5;
  v70 = 0;
  v72 = 0;
  v12 = 0;
  v75 = 0;
  v13 = 0LL;
  v14 = 0;
  v71 = 0;
  v15 = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  v78 = v15;
  while ( 1 )
  {
    v68 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
        return 259LL;
      v70 = 1;
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 284);
      while ( v16 )
      {
        *(_DWORD *)(a1 + 284) = --v16;
        v17 = *(void **)(a1 + 16LL * v16 + 296);
        if ( v17 )
        {
          CcUnpinData(v17);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
          v16 = *(_DWORD *)(a1 + 284);
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2160), *(_BYTE *)(a1 + 12) & 1) )
        return 259LL;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v15) )
      goto LABEL_155;
    v74 = 1;
    v20 = *(_DWORD *)(a2 + 496);
    if ( (v20 & 0x10000) == 0
      && (*(_DWORD *)(a4 + 4) & 2) == 0
      && (v20 & 0x80000) != 0
      && *(_WORD *)(a3 + 188)
      && (v20 & 0x1000040) == 0 )
    {
      v68 = 1;
      NtfsReleaseFcbEx(a1, a3, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v15) )
      {
LABEL_155:
        NtfsReleaseVcb(v18, a4);
        return 259LL;
      }
      v74 = 1;
      v21 = *(_DWORD *)(a2 + 496);
      if ( (v21 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v21 & 0x1000040) != 0 )
        v68 = 0;
    }
    if ( v70 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    NtfsReleaseVcb(v22, a4);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(a3 + 288) )
    goto LABEL_55;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  v23 = *(_QWORD *)(a3 + 288);
  if ( v23 )
  {
    v12 = *(_DWORD *)(v23 + 248) != 0;
    v75 = v12;
  }
  if ( (ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL)), *(_DWORD *)(a3 + 20))
    || (v24 = *(_QWORD *)(a3 + 320)) != 0 && *(_QWORD *)(v24 + 24)
    || !v12 )
  {
LABEL_55:
    v26 = a2;
    goto LABEL_56;
  }
  v25 = *(_DWORD *)(a4 + 4);
  v26 = a2;
  if ( (v25 & 2) == 0 && (*(_DWORD *)(a2 + 496) & 0x1010000) == 0 && (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    v27 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a3, v27, 1);
      v27 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 62) == 128 )
      {
        v30 = (SECTION_OBJECT_POINTERS *)(NextChildScb[35] + 16LL);
        if ( v30->DataSectionObject )
        {
          if ( !MmCanFileBeTruncated(v30, &NtfsLarge0) )
            break;
        }
      }
    }
    if ( !v27 )
    {
      if ( (v78 & 2) != 0 )
      {
        v14 = 259;
        v71 = 259;
LABEL_141:
        v65 = a4;
        goto LABEL_142;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v31 = *(_QWORD **)(a1 + 144);
        v32 = (_QWORD *)(a3 + 80);
        if ( v31 == (_QWORD *)(a1 + 144) )
          break;
        if ( v32 == v31 )
        {
          v33 = (_QWORD *)(a3 + 80);
          v34 = *(_QWORD *)(a3 + 80);
          v35 = *(_QWORD **)(a3 + 88);
          if ( *(_QWORD *)(v34 + 8) != a3 + 80 || (_QWORD *)*v35 != v33 )
            __fastfail(3u);
          *v35 = v34;
          *(_QWORD *)(v34 + 8) = v35;
          *v33 = 0LL;
        }
        else
        {
          NtfsReleaseFcbEx(a1, (__int64)(v31 - 10), 0);
        }
      }
      if ( !*v32 )
      {
        v36 = (_QWORD *)(a3 + 80);
        v37 = *(_QWORD **)(a1 + 152);
        if ( *v37 != a1 + 144 )
          __fastfail(3u);
        *v36 = a1 + 144;
        *(_QWORD *)(a3 + 88) = v37;
        *v37 = v36;
        *(_QWORD *)(a1 + 152) = v36;
      }
    }
    goto LABEL_55;
  }
LABEL_56:
  if ( v68 )
  {
    LOBYTE(v19) = 1;
    NtfsWriteFileSizes(a1, v26, 0, v19, 1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(v26 + 496) &= ~0x80000u;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  if ( a6 )
  {
    v38 = *a5;
    v39 = *(_QWORD *)(a2 + 176);
    if ( *a5 )
    {
      if ( (*(_DWORD *)(v38 + 8) & 1) != 0 )
      {
LABEL_65:
        if ( v38 && (*(_DWORD *)(v38 + 8) & 1) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v38 + 8), 0xFFFFFFFE);
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v39 + 104) + 64LL)) )
          v69 = 0;
        else
          v69 = NtfsAcquireResourceShared(v40, v39, 1u);
        v41 = a6 - 16;
        v42 = a2;
        v43 = *(_QWORD *)(a2 + 512);
        if ( v43 )
        {
          v13 = *(_QWORD *)(v43 + 64);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
          v42 = a2;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 64), 0xFFFFFFFF) == 1
          && a6 != *(_QWORD *)(v42 + 280) + 16LL )
        {
          if ( (*(_DWORD *)(v41 + 68) & 1) != 0 )
            *(_WORD *)v41 = 0;
          else
            ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
          if ( v43 )
          {
            v44 = *(_QWORD **)(v43 + 112);
            if ( v44 )
            {
              if ( *v44 == v41 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v44);
                *(_QWORD *)(v43 + 112) = 0LL;
              }
            }
          }
        }
        if ( v13 )
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
        if ( v69 )
        {
          if ( *(_WORD *)v39 == 1794 )
            v45 = (struct _ERESOURCE *)(*(_QWORD *)(v39 + 104) + 64LL);
          else
            v45 = *(struct _ERESOURCE **)(v39 + 8);
          ExReleaseResourceLite(v45);
        }
        v14 = 0;
        goto LABEL_89;
      }
      if ( v38 )
        goto LABEL_89;
    }
    if ( (*(_DWORD *)(v39 + 4) & 4) != 0 )
      goto LABEL_89;
    goto LABEL_65;
  }
LABEL_89:
  v46 = *(_DWORD *)(a3 + 4);
  if ( (v46 & 4) != 0 || a7 == 5 || (v47 = *a5) != 0 && ((*(_DWORD *)(v47 + 8) & 4) != 0 || (v46 & 0x40000000) != 0) )
  {
    v73 = 1;
    v48 = v76;
    v47 = *v76;
  }
  else
  {
    v73 = 0;
    v48 = v76;
  }
  if ( v47 )
  {
    v77 = *(__int64 **)(v47 + 72);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( *(_QWORD *)(*a5 + 72) )
    {
      v49 = *a5 + 56;
      v50 = *(_QWORD *)v49;
      v51 = *(_QWORD **)(*a5 + 64);
      if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || *v51 != v49 )
        __fastfail(3u);
      *v51 = v50;
      *(_QWORD *)(v50 + 8) = v51;
      *(_QWORD *)(*a5 + 72) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v52 = *a5;
    if ( *(_WORD *)*a5 == 1800 )
    {
      v53 = *(void **)(v52 + 152);
      if ( v53 )
      {
        if ( (*(_DWORD *)(v52 + 4) & 0x1000000) != 0 )
          NtOfsFreeReadContext(v53);
        else
          ExFreePoolWithTag(v53, 0);
        *(_QWORD *)(*a5 + 152) = 0LL;
        if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
        v14 = 0;
      }
      v54 = *a5;
      v55 = *(void **)(*a5 + 168);
      if ( v55 )
      {
        ExFreePoolWithTag(v55, 0);
        v54 = *v48;
      }
      v56 = *(_QWORD *)(v54 + 136);
      if ( v56 )
      {
        v57 = *(void **)(v56 + 96);
        if ( v57 != (void *)(v56 + 112) )
        {
          ExFreePoolWithTag(v57, 0);
          v54 = *v48;
        }
        v58 = *(_SLIST_ENTRY **)(v54 + 136);
        ++unk_1C00A931C;
        if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C00A9310 )
        {
          ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v58);
        }
        else
        {
          ++unk_1C00A9320;
          unk_1C00A9338(v58);
        }
      }
    }
    if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v59 = *a5 + 40;
    v60 = *(_QWORD *)v59;
    v61 = *(_QWORD **)(*a5 + 48);
    if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != v59 || *v61 != v59 )
      __fastfail(3u);
    *v61 = v60;
    *(_QWORD *)(v60 + 8) = v61;
    *(_QWORD *)(*a5 + 48) = 2989LL;
    *(_QWORD *)(*a5 + 40) = 2989LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v62 = (_WORD *)*a5;
    if ( *(_QWORD *)(*a5 + 80) )
    {
      TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
      v62 = (_WORD *)*v76;
    }
    if ( v62 == (_WORD *)(a3 + 984) || v62 == (_WORD *)(a3 + 1112) )
    {
      *v62 = 0;
      *a5 = 0LL;
    }
    else
    {
      v63 = *v62 == 1800;
      *v62 = 0;
      v64 = (_SLIST_ENTRY *)*a5;
      if ( v63 )
      {
        ++dword_1C00A9EDC;
        if ( ExQueryDepthSList(&NtfsCcbLookasideList) < (unsigned __int16)word_1C00A9ED0 )
        {
          ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v64);
        }
        else
        {
          ++dword_1C00A9EE0;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00A9EF8)(v64);
        }
        *a5 = 0LL;
      }
      else
      {
        ++dword_1C00A9F5C;
        if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) < (unsigned __int16)word_1C00A9F50 )
        {
          ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v64);
        }
        else
        {
          ++dword_1C00A9F60;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00A9F78)(v64);
        }
        *a5 = 0LL;
      }
    }
  }
  else
  {
    v77 = 0LL;
  }
  NtfsDecrementCloseCounts(a1, a2, (__int64)v77, v73, a8, 0, &v72);
  if ( !a9 )
    goto LABEL_141;
  v65 = a4;
  _InterlockedDecrement((volatile signed __int32 *)(a4 + 4888));
  v14 = 0;
LABEL_142:
  if ( !v72 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v70 )
    NtfsReleaseVcbCheckDelete(a1, v65);
  else
    NtfsReleaseVcb(v29, v65);
  if ( v14 != 259 )
  {
    v14 = v71;
    if ( NtfsStatusDebugFlags && v71 && v71 - 298 > 1 && v71 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v71, 0x80772u);
    LOBYTE(v66) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v71, v66, 1);
  }
  return v14;
}
