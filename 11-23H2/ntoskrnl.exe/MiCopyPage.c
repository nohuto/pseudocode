/*
 * XREFs of MiCopyPage
 * Callers:
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiCopyHeaderIfResident
 *     MiCopyOnWrite
 *     MiDuplicateCloneLeaf
 *     MiFillPerSessionProtos
 *     MiIdealClusterPage
 *     MiMigratePfn
 *     MiPrivateFixup
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiWaitForInPageComplete
 * Callees:
 *     KeBugCheckEx
 *     KeCopyPage
 *     KeCopyPrivilegedPage
 *     KeSetPagePrivilege
 *     KiRemoveSystemWorkPriorityKick
 *     MiAbortCombineScan
 *     MiChangePageAttribute
 *     MiClearPfnImageVerified
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPagePrivilege
 *     MiGetPteFromCopyList
 *     MiGetPteMappingSet
 *     MiLockPageInline
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnPteMappingSet
 *     MiWritePteShadow
 */

char __fastcall MiCopyPage(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter2, __int16 a3)
{
  char v6; // bl
  ULONG_PTR v7; // rbp
  ULONG_PTR v8; // r15
  int v9; // edi
  int PagePrivilege; // eax
  __int64 v11; // rdx
  int v12; // esi
  char result; // al
  int v14; // edx
  unsigned __int64 PteFromCopyList; // rdi
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  bool v18; // di
  __int64 v19; // rcx
  __int64 v20; // rdi
  _QWORD *v21; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  bool v26; // zf
  char v27; // al
  int v28; // eax
  unsigned __int8 v29; // r9
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r10
  _DWORD *v32; // r8
  int v33; // eax
  _QWORD *v34; // [rsp+30h] [rbp-98h]
  __int128 v35; // [rsp+40h] [rbp-88h] BYREF
  __int128 v36; // [rsp+50h] [rbp-78h] BYREF
  __int128 v37; // [rsp+60h] [rbp-68h] BYREF
  __int64 v38; // [rsp+70h] [rbp-58h]
  char v39; // [rsp+D0h] [rbp+8h]
  int v40; // [rsp+D8h] [rbp+10h]
  char v41; // [rsp+E0h] [rbp+18h]
  unsigned __int8 v42; // [rsp+E0h] [rbp+18h]
  int v43; // [rsp+E8h] [rbp+20h]

  v38 = 0LL;
  *(_QWORD *)&v35 = 0LL;
  v37 = 0LL;
  v6 = 0;
  v36 = 0LL;
  v7 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v8 = 48 * BugCheckParameter3 - 0x220000000000LL;
  v40 = a3 & 4;
  v9 = -1073741823;
  v43 = v40 != 0 ? 4 : 0;
  PagePrivilege = MiGetPagePrivilege(v7, v40, (unsigned __int64 *)&v36);
  if ( PagePrivilege )
  {
    if ( (a3 & 0x12) != 0 )
    {
      v6 = 2;
    }
    else if ( (MiFlags & 0x8000) != 0 && (a3 & 8) == 0 && (PagePrivilege & 1) != 0 && *(__int64 *)(v7 + 40) >= 0 )
    {
      v6 = 2;
    }
    else if ( (MiFlags & 0x20000) == 0 || (v6 = 2, (PagePrivilege & 2) == 0 || (a3 & 8) != 0) )
    {
      v6 = 4;
    }
    v12 = a3 & 2;
  }
  else
  {
    v12 = a3 & 2;
    if ( (a3 & 2) == 0 )
    {
      v6 = 4;
      goto LABEL_10;
    }
  }
  if ( (v6 & 2) != 0 )
  {
    v41 = 17;
    *((_QWORD *)&v35 + 1) = 0LL;
    v18 = v12 != 0;
    v19 = v12 != 0;
    v39 = v12 != 0;
    if ( (MiFlags & 0x20000) != 0 )
    {
      MiFlushEntireTbDueToAttributeChange(v19, v11, 0xFFFFF68000000000uLL);
      LOBYTE(v19) = v12 != 0;
      v39 = v12 != 0;
      if ( (a3 & 0x100) != 0 )
      {
        LOBYTE(v19) = v18 | 0x80;
        v39 = v18 | 0x80;
      }
    }
    v20 = 0LL;
    if ( (MiFlags & 0x4000) != 0 )
    {
      v21 = (_QWORD *)(v8 + 8);
      v34 = (_QWORD *)(v8 + 8);
      if ( v12 )
      {
        v35 = v36;
      }
      else
      {
        *(_QWORD *)&v35 = (__int64)(*v21 << 25) >> 16;
        if ( (unsigned __int64)v35 < 0xFFFF800000000000uLL )
        {
          v6 |= 8u;
          *((_QWORD *)&v35 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
          if ( v40 )
          {
            MiMarkPfnVerified(v8, 4);
            MiAbortCombineScan(v8);
          }
          else
          {
            v42 = MiLockPageInline(v8);
            MiMarkPfnVerified(v8, 4);
            MiAbortCombineScan(v8);
            _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v42 <= 0xFu && CurrentIrql >= 2u )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v25 = ~(unsigned __int16)(-1LL << (v42 + 1));
                v26 = (v25 & SchedulerAssist[5]) == 0;
                SchedulerAssist[5] &= v25;
                if ( v26 )
                {
                  KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                }
              }
            }
            __writecr8(v42);
          }
          v21 = (_QWORD *)(v8 + 8);
          v41 = 17;
          v34 = (_QWORD *)(v8 + 8);
        }
        LOBYTE(v19) = v39;
      }
      if ( (a3 & 0x20) != 0 )
      {
        if ( !v40 )
        {
          v27 = MiLockPageInline(v8);
          v21 = v34;
          LOBYTE(v19) = v39;
          v41 = v27;
        }
        v20 = (((*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) << 12) + (*(_DWORD *)v21 & 0xFFF)) | 1;
      }
    }
    v28 = KeCopyPrivilegedPage(BugCheckParameter3, &v35, BugCheckParameter2, &v36, v20, v19);
    v9 = v28;
    if ( v28 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150AuLL, BugCheckParameter2, BugCheckParameter3, v28);
    }
    v29 = v41;
    if ( v41 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v30 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && (unsigned __int8)v41 <= 0xFu && v30 >= 2u )
        {
          v31 = KeGetCurrentPrcb();
          v32 = v31->SchedulerAssist;
          v33 = ~(unsigned __int16)(-1LL << (v41 + 1));
          v26 = (v33 & v32[5]) == 0;
          v32[5] &= v33;
          if ( v26 )
          {
            KiRemoveSystemWorkPriorityKick(v31);
            v29 = v41;
          }
        }
      }
      __writecr8(v29);
    }
    if ( (_bittest((const signed __int32 *)&MiFlags, 0x11u) & ((a3 & 2) == 0)) != 0
      && (*(_QWORD *)(v8 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
    {
      v9 = KeSetPagePrivilege(BugCheckParameter3, &v35, 4);
      if ( v9 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150DuLL, BugCheckParameter2, BugCheckParameter3, 0LL);
      }
    }
  }
LABEL_10:
  result = (*(_QWORD *)(v7 + 40) >> 60) & 7;
  if ( result == 3 )
  {
    if ( v12 )
    {
      result = MiClearPfnImageVerified(v7, v43);
    }
    if ( (v6 & 4) == 0 )
    {
      result = (*(_QWORD *)(v8 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v8, v43);
      }
    }
  }
  if ( v9 < 0 )
  {
    v14 = *(unsigned __int8 *)(v7 + 34) >> 6;
    if ( *(unsigned __int8 *)(v8 + 34) >> 6 != v14 )
    {
      MiChangePageAttribute(v8, v14, 0);
    }
    if ( (a3 & 1) != 0 )
    {
      v6 = 1;
    }
    MiGetPteMappingSet(v6 & 1, 2LL, (__int64)&v37);
    PteFromCopyList = (unsigned __int64)MiGetPteFromCopyList(
                                          (unsigned int *)&v37,
                                          BugCheckParameter3,
                                          BugCheckParameter2);
    KeCopyPage((__int64)(PteFromCopyList << 25) >> 16, ((__int64)(PteFromCopyList << 25) >> 16) + 4096);
    v16 = ZeroPte;
    if ( MiPteInShadowRange(PteFromCopyList) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v16 = ZeroPte | 0x8000000000000000uLL;
        }
        *(_QWORD *)PteFromCopyList = v16;
        MiWritePteShadow(PteFromCopyList, v16);
LABEL_18:
        v17 = ZeroPte;
        if ( MiPteInShadowRange(PteFromCopyList + 8) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
            {
              v17 = ZeroPte | 0x8000000000000000uLL;
            }
            *(_QWORD *)(PteFromCopyList + 8) = v17;
            MiWritePteShadow(PteFromCopyList + 8, v17);
            return MiReturnPteMappingSet((__int64)&v37);
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            v17 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)(PteFromCopyList + 8) = v17;
        return MiReturnPteMappingSet((__int64)&v37);
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v16 = ZeroPte | 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)PteFromCopyList = v16;
    goto LABEL_18;
  }
  return result;
}
