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
  int v11; // esi
  char result; // al
  int v13; // edx
  unsigned __int64 PteFromCopyList; // rdi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  _BOOL8 v17; // rdi
  char v18; // cl
  __int64 v19; // rdi
  _QWORD *v20; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  char v26; // al
  int v27; // eax
  unsigned __int8 v28; // r9
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r8
  int v32; // eax
  _QWORD *v33; // [rsp+30h] [rbp-98h]
  __int128 v34; // [rsp+40h] [rbp-88h] BYREF
  __int128 v35; // [rsp+50h] [rbp-78h] BYREF
  __int128 v36; // [rsp+60h] [rbp-68h] BYREF
  __int64 v37; // [rsp+70h] [rbp-58h]
  char v38; // [rsp+D0h] [rbp+8h]
  int v39; // [rsp+D8h] [rbp+10h]
  char v40; // [rsp+E0h] [rbp+18h]
  unsigned __int8 v41; // [rsp+E0h] [rbp+18h]
  int v42; // [rsp+E8h] [rbp+20h]

  v37 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  v36 = 0LL;
  v6 = 0;
  v35 = 0LL;
  v7 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v8 = 48 * BugCheckParameter3 - 0x220000000000LL;
  v39 = a3 & 4;
  v9 = -1073741823;
  v42 = v39 != 0 ? 4 : 0;
  PagePrivilege = MiGetPagePrivilege(v7, v39, (unsigned __int64 *)&v35);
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
    v11 = a3 & 2;
  }
  else
  {
    v11 = a3 & 2;
    if ( (a3 & 2) == 0 )
    {
      v6 = 4;
      goto LABEL_10;
    }
  }
  if ( (v6 & 2) != 0 )
  {
    v40 = 17;
    *((_QWORD *)&v34 + 1) = 0LL;
    v17 = v11 != 0;
    v18 = v11 != 0;
    v38 = v11 != 0;
    if ( (MiFlags & 0x20000) != 0 )
    {
      MiFlushEntireTbDueToAttributeChange();
      v18 = v11 != 0;
      v38 = v11 != 0;
      if ( (a3 & 0x100) != 0 )
      {
        v18 = v17 | 0x80;
        v38 = v17 | 0x80;
      }
    }
    v19 = 0LL;
    if ( (MiFlags & 0x4000) != 0 )
    {
      v20 = (_QWORD *)(v8 + 8);
      v33 = (_QWORD *)(v8 + 8);
      if ( v11 )
      {
        v34 = v35;
      }
      else
      {
        *(_QWORD *)&v34 = (__int64)(*v20 << 25) >> 16;
        if ( (unsigned __int64)v34 < 0xFFFF800000000000uLL )
        {
          v6 |= 8u;
          *((_QWORD *)&v34 + 1) = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
          if ( v39 )
          {
            MiMarkPfnVerified(v8, 4);
            MiAbortCombineScan(v8);
          }
          else
          {
            v41 = MiLockPageInline(v8);
            MiMarkPfnVerified(v8, 4);
            MiAbortCombineScan(v8);
            _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v41 <= 0xFu && CurrentIrql >= 2u )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v24 = ~(unsigned __int16)(-1LL << (v41 + 1));
                v25 = (v24 & SchedulerAssist[5]) == 0;
                SchedulerAssist[5] &= v24;
                if ( v25 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                }
              }
            }
            __writecr8(v41);
          }
          v20 = (_QWORD *)(v8 + 8);
          v40 = 17;
          v33 = (_QWORD *)(v8 + 8);
        }
        v18 = v38;
      }
      if ( (a3 & 0x20) != 0 )
      {
        if ( !v39 )
        {
          v26 = MiLockPageInline(v8);
          v20 = v33;
          v18 = v38;
          v40 = v26;
        }
        v19 = (((*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) << 12) + (*(_DWORD *)v20 & 0xFFF)) | 1;
      }
    }
    v27 = KeCopyPrivilegedPage(BugCheckParameter3, &v34, BugCheckParameter2, &v35, v19, v18);
    v9 = v27;
    if ( v27 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x5150AuLL, BugCheckParameter2, BugCheckParameter3, v27);
    }
    v28 = v40;
    if ( v40 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v29 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v40 <= 0xFu && v29 >= 2u )
        {
          v30 = KeGetCurrentPrcb();
          v31 = v30->SchedulerAssist;
          v32 = ~(unsigned __int16)(-1LL << (v40 + 1));
          v25 = (v32 & v31[5]) == 0;
          v31[5] &= v32;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v30);
            v28 = v40;
          }
        }
      }
      __writecr8(v28);
    }
    if ( (_bittest((const signed __int32 *)&MiFlags, 0x11u) & ((a3 & 2) == 0)) != 0
      && (*(_QWORD *)(v8 + 8) | 0x8000000000000000uLL) < 0xFFFFF6C000000000uLL )
    {
      v9 = KeSetPagePrivilege(BugCheckParameter3, &v34, 4);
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
    if ( v11 )
    {
      result = MiClearPfnImageVerified(v7, v42);
    }
    if ( (v6 & 4) == 0 )
    {
      result = (*(_QWORD *)(v8 + 40) >> 60) & 7;
      if ( result != 3 )
      {
        result = MiMarkPfnVerified(v8, v42);
      }
    }
  }
  if ( v9 < 0 )
  {
    v13 = *(unsigned __int8 *)(v7 + 34) >> 6;
    if ( *(unsigned __int8 *)(v8 + 34) >> 6 != v13 )
    {
      MiChangePageAttribute(v8, v13, 0);
    }
    if ( (a3 & 1) != 0 )
    {
      v6 = 1;
    }
    MiGetPteMappingSet(v6 & 1, 2LL, (__int64)&v36);
    PteFromCopyList = (unsigned __int64)MiGetPteFromCopyList(
                                          (unsigned int *)&v36,
                                          BugCheckParameter3,
                                          BugCheckParameter2);
    KeCopyPage((__int64)(PteFromCopyList << 25) >> 16, ((__int64)(PteFromCopyList << 25) >> 16) + 4096);
    v15 = ZeroPte;
    if ( MiPteInShadowRange(PteFromCopyList) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v15 = ZeroPte | 0x8000000000000000uLL;
        }
        *(_QWORD *)PteFromCopyList = v15;
        MiWritePteShadow(PteFromCopyList);
LABEL_18:
        v16 = ZeroPte;
        if ( MiPteInShadowRange(PteFromCopyList + 8) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
            {
              v16 = ZeroPte | 0x8000000000000000uLL;
            }
            *(_QWORD *)(PteFromCopyList + 8) = v16;
            MiWritePteShadow(PteFromCopyList + 8);
            return MiReturnPteMappingSet((__int64)&v36);
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            v16 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)(PteFromCopyList + 8) = v16;
        return MiReturnPteMappingSet((__int64)&v36);
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v15 = ZeroPte | 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)PteFromCopyList = v15;
    goto LABEL_18;
  }
  return result;
}
