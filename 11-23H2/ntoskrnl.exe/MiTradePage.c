/*
 * XREFs of MiTradePage
 * Callers:
 *     MiClaimPhysicalRun
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiActivePageClaimCandidate
 *     MiAddMdlPageToTradeBlock
 *     MiCheckSlabPfnBitmap
 *     MiDemoteLargeFreePage
 *     MiDrainZeroLookasides
 *     MiGetBaseResidentPage
 *     MiGetPfnChannel
 *     MiGetPfnPageSizeIndex
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiIsPfn
 *     MiLargeFreePageToMdl
 *     MiLargePageMovesInProgress
 *     MiLockAndInsertPageInFreeList
 *     MiLockPageInline
 *     MiPfnLargeBitSet
 *     MiReturnFreeZeroPage
 *     MiReuseStandbyPage
 *     MiSearchNumaNodeTable
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnTbFlushStamp
 *     MiStealPage
 *     MiSwapStackPage
 *     MiTradeTransitionPage
 *     MiTrimSharedPage
 *     MiUnlinkFreeOrZeroedPage
 */

unsigned __int64 __fastcall MiTradePage(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned int v3; // r13d
  __int64 v4; // r15
  unsigned __int64 v7; // rbx
  unsigned __int8 v8; // al
  unsigned __int8 i; // di
  unsigned __int64 v10; // rdx
  __int64 PfnPageSizeIndex; // r15
  unsigned int v12; // ebp
  int v13; // r11d
  char v14; // dl
  __int64 active; // rax
  unsigned __int64 v16; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v18; // rcx
  int v19; // ebp
  int v20; // ebp
  int v21; // eax
  int v22; // ebp
  int v23; // eax
  __int64 v24; // r14
  unsigned __int64 v25; // rdx
  __int64 BaseResidentPage; // r14
  unsigned int v27; // r8d
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r11
  _DWORD *v30; // r10
  int v31; // eax
  bool v32; // zf
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  BOOL v37; // eax
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r9
  int v41; // eax
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v51; // eax
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r10
  _DWORD *v54; // r9
  int v55; // edx
  signed __int32 v56[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v57; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v58; // [rsp+38h] [rbp-70h]
  __int64 v59; // [rsp+40h] [rbp-68h]
  __int64 v60; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v61; // [rsp+50h] [rbp-58h]
  signed __int64 v62; // [rsp+58h] [rbp-50h]
  int v63; // [rsp+B0h] [rbp+8h]
  int v64; // [rsp+B8h] [rbp+10h] BYREF
  _DWORD *v65; // [rsp+C0h] [rbp+18h]
  int v66; // [rsp+C8h] [rbp+20h]

  v65 = a3;
  v3 = *(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)a1;
  v57 = 0;
  v64 = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  v63 = v3 & 0x400000;
  v59 = v4;
  if ( (v3 & 0x400000) != 0 )
  {
    v66 = *(_DWORD *)(a1 + 28);
  }
  else
  {
    v66 = -1;
  }
  v58 = 0LL;
  v62 = 48 * a2;
  v60 = -1LL;
  v61 = 0LL;
  v7 = 48 * a2 - 0x220000000000LL;
  v8 = MiLockPageInline(v7);
LABEL_4:
  for ( i = v8; ; i = MiLockPageInline(v7) )
  {
    while ( 1 )
    {
      if ( !(unsigned int)MiIsPfn(a2) )
      {
LABEL_169:
        LOBYTE(v13) = 1;
        ++dword_140C13718;
        goto LABEL_20;
      }
      v10 = *(_QWORD *)(v7 + 40);
      if ( *(_QWORD *)(qword_140C67488 + 8 * ((v10 >> 43) & 0x3FF)) != v4 )
      {
        v47 = (unsigned int)MiPfnLargeBitSet((__int64)MiSystemPartition, a2);
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && i <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v51 = ~(unsigned __int16)(-1LL << (i + 1));
            v32 = (v51 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v51;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(i);
        if ( (_DWORD)v47 != -1 )
        {
          *(_QWORD *)(a1 + 48) = MiLargePageSizes[v47];
        }
        ++dword_140C1371C;
        goto LABEL_87;
      }
      PfnPageSizeIndex = 0xFFFFFFFFLL;
      v12 = *(_BYTE *)(v7 + 34) & 7;
      if ( (v10 & 0x10000000000LL) != 0 )
      {
        BaseResidentPage = MiGetBaseResidentPage(v7);
        v12 = *(_BYTE *)(BaseResidentPage + 34) & 7;
        PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(BaseResidentPage);
        if ( BaseResidentPage != v7 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( v12 == 6 )
        {
          LOBYTE(v13) = 1;
          v46 = MiLargePageSizes[PfnPageSizeIndex];
          ++dword_140C13724;
          *(_QWORD *)(a1 + 48) = v46;
          goto LABEL_20;
        }
      }
      if ( v12 != 5 )
      {
        break;
      }
      if ( MiIsPageOnBadList(v7) )
      {
        LOBYTE(v13) = 1;
        ++dword_140C1372C;
        goto LABEL_20;
      }
      if ( *(_QWORD *)(v7 + 8) == -8LL )
      {
        LOBYTE(v13) = 1;
        ++dword_140C13730;
        goto LABEL_20;
      }
      if ( (_DWORD)PfnPageSizeIndex != -1 )
      {
        v12 = 1;
        break;
      }
      if ( !MiInvalidPteConforms(*(_QWORD *)(v7 + 16)) )
      {
        goto LABEL_83;
      }
      if ( qword_140C65C00 )
      {
        if ( (v18 & 0x10) != 0 )
        {
          v18 &= ~0x10uLL;
        }
        else
        {
          v18 &= ~qword_140C65C00;
        }
      }
      if ( HIDWORD(v18) != 4294967294 )
      {
LABEL_83:
        LOBYTE(v13) = 1;
        ++dword_140C13734;
        goto LABEL_20;
      }
      if ( v61 == v7 )
      {
        LOBYTE(v13) = 1;
        ++dword_140C13738;
        goto LABEL_20;
      }
      v19 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v62 >> 4)) + 2);
      v20 = ((unsigned int)MiGetPfnChannel(v7) << byte_140C65B4E) | dword_140C65BB8 & a2 | (v19 << byte_140C65B4D);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v28 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && i <= 0xFu && v28 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << (i + 1));
          v32 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
      }
      __writecr8(i);
      ++dword_140C136FC;
      v4 = v59;
      MiDrainZeroLookasides(v59, v7, *(_QWORD *)(a1 + 16), v20);
      v61 = v7;
      MiLockPageInline(v7);
    }
    if ( _bittest64((const signed __int64 *)(v7 + 40), 0x35u) || (unsigned int)MiCheckSlabPfnBitmap(v7, 1LL, 0) )
    {
      goto LABEL_169;
    }
    v13 = 1;
    if ( v12 <= 1 )
    {
      if ( (_DWORD)PfnPageSizeIndex == -1 )
      {
        if ( v63 || (unsigned int)MiUnlinkFreeOrZeroedPage(a2, 0LL, 0) )
        {
          ++dword_140C136F8;
          goto LABEL_29;
        }
        ++dword_140C13740;
        MiReturnFreeZeroPage(v7);
        LOBYTE(v13) = 1;
        goto LABEL_20;
      }
      v24 = (unsigned int)PfnPageSizeIndex;
      v16 = MiLargePageSizes[PfnPageSizeIndex];
      if ( (v3 & 0x2000000) != 0 && v16 >= 0x200 || (v3 & 0x1000000) != 0 && v16 == 16 )
      {
        goto LABEL_20;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && i <= 0xFu && v33 >= 2u )
        {
          v34 = KeGetCurrentPrcb();
          v35 = v34->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (i + 1));
          v32 = (v36 & v35[5]) == 0;
          v35[5] &= v36;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v34);
          }
        }
      }
      __writecr8(i);
      if ( (a2 & ~(v16 - 1)) == a2 && (v3 & 0x400000) == 0 && *(_QWORD *)(a1 + 16) >= v16 )
      {
        v25 = v16 + a2 - 1;
        if ( v25 <= *(_QWORD *)(a1 + 56) )
        {
          if ( (unsigned int)MiLargeFreePageToMdl(v59, v25, PfnPageSizeIndex, *(_QWORD *)(a1 + 64), v3) )
          {
            dword_140C136F8 += v16;
            goto LABEL_24;
          }
        }
      }
      v27 = PfnPageSizeIndex;
      v4 = v59;
      if ( !(unsigned int)MiDemoteLargeFreePage(v59, a2, v27, v3, &v64) && !v64 )
      {
        v37 = MiLargePageMovesInProgress(v7);
        v16 = v58;
        if ( v37 )
        {
          ++dword_140C13728;
        }
        else
        {
          ++dword_140C13720;
          *(_QWORD *)(a1 + 48) = MiLargePageSizes[v24];
        }
        goto LABEL_24;
      }
      v8 = MiLockPageInline(v7);
      goto LABEL_4;
    }
    if ( (v3 & 0x10000000) != 0 || (v14 = *(_BYTE *)(v7 + 35), v14 < 0) )
    {
      if ( v12 == 2 )
      {
        if ( *(_WORD *)(v7 + 32) )
        {
          ++dword_140C13744;
          goto LABEL_20;
        }
        if ( !MiReuseStandbyPage(v7) )
        {
          MiReturnFreeZeroPage(v7);
          LOBYTE(v13) = 1;
          ++dword_140C13740;
          goto LABEL_20;
        }
LABEL_29:
        v16 = 1LL;
        MiAddMdlPageToTradeBlock(a1, a2);
        goto LABEL_21;
      }
      if ( v12 != 6
        || (*(_BYTE *)(v7 + 34) & 0x10) != 0
        || *(_WORD *)(v7 + 32) != 1
        || ((*(_QWORD *)(v7 + 40) >> 60) & 7) == 2
        || (*(_BYTE *)v7 & 1) == 0
        || (v14 = *(_BYTE *)(v7 + 35), (v14 & 8) != 0) )
      {
        ++dword_140C13750;
        goto LABEL_20;
      }
    }
    else
    {
      if ( v12 <= 4 )
      {
        if ( !_bittest64((const signed __int64 *)(v7 + 40), 0x28u) && (v3 & 0x4000000) == 0 && *(__int64 *)(v7 + 8) > 0 )
        {
          ++dword_140C13754;
          goto LABEL_20;
        }
        if ( (v3 & 0x200000) != 0 && ((v14 & 0x40) != 0 || MiIsPageOnBadList(v7)) )
        {
LABEL_112:
          dword_140C13758 += v13;
          goto LABEL_20;
        }
        v23 = MiTradeTransitionPage(v7, i, v66, v3, &v60);
        if ( v23 == 3 )
        {
          if ( *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL)) == v59 )
          {
            if ( v63 )
            {
              MiLockAndInsertPageInFreeList(v7);
            }
            v16 = 1LL;
            goto LABEL_52;
          }
          ++dword_140C1371C;
LABEL_148:
          MiLockAndInsertPageInFreeList(v7);
LABEL_87:
          v16 = v58;
          goto LABEL_24;
        }
        if ( v23 != 2 )
        {
          goto LABEL_87;
        }
        v8 = MiLockPageInline(v7);
        v4 = v59;
        goto LABEL_4;
      }
      if ( v12 != 6 )
      {
        ++dword_140C13760;
        goto LABEL_20;
      }
    }
    if ( (v3 & 0x200000) != 0 && ((v14 & 0x40) != 0 || MiIsPageOnBadList(v7)) )
    {
      goto LABEL_112;
    }
    if ( ((*(_QWORD *)(v7 + 40) >> 60) & 7) == 2 )
    {
      if ( (v3 & 8) != 0 )
      {
        goto LABEL_151;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v38 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v13) != 0 && v38 <= 0xFu && i <= 0xFu && v38 >= 2u )
        {
          v39 = KeGetCurrentPrcb();
          v40 = v39->SchedulerAssist;
          v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + i));
          v32 = (v41 & v40[5]) == 0;
          v40[5] &= v41;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v39);
          }
        }
      }
      __writecr8(i);
      v4 = v59;
      if ( (unsigned int)MiSwapStackPage(v59, v7, *(_DWORD *)(a1 + 28), v3, &v60, &v57) )
      {
        if ( v57 )
        {
          ++dword_140C13704;
        }
        else
        {
          ++dword_140C13710;
        }
        goto LABEL_49;
      }
      if ( ((*(_QWORD *)(v7 + 40) >> 60) & 7) == 2 )
      {
        ++dword_140C13764;
        goto LABEL_87;
      }
      v8 = MiLockPageInline(v7);
      ++dword_140C13714;
      goto LABEL_4;
    }
    v4 = v59;
    active = MiActivePageClaimCandidate(v59, v7, v13, v13, v65);
    if ( active )
    {
      LOBYTE(v13) = 1;
      *(_QWORD *)(a1 + 48) = active;
      ++dword_140C137E8;
      goto LABEL_20;
    }
    if ( (v3 & 8) != 0 )
    {
      break;
    }
    if ( *(__int64 *)(v7 + 40) >= 0 )
    {
      v21 = MiStealPage(v7, i, v3, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 28), (ULONG_PTR *)&v60);
    }
    else
    {
      v21 = MiTrimSharedPage(v7, i, v3);
    }
    v22 = v21;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v42 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && i <= 0xFu && v42 >= 2u )
      {
        v43 = KeGetCurrentPrcb();
        v44 = v43->SchedulerAssist;
        v45 = ~(unsigned __int16)(-1LL << (i + 1));
        v32 = (v45 & v44[5]) == 0;
        v44[5] &= v45;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v43);
        }
      }
    }
    __writecr8(i);
    if ( !v22 )
    {
      ++dword_140C1376C;
      goto LABEL_87;
    }
    if ( v22 != 2 )
    {
      if ( *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL)) != v4 )
      {
        ++dword_140C1371C;
        goto LABEL_148;
      }
      ++dword_140C13708;
LABEL_49:
      *(_QWORD *)(v7 + 16) = ZeroPte;
      MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v7 + 16));
      if ( v63 )
      {
        MiLockAndInsertPageInFreeList(v7);
      }
      else
      {
        _InterlockedOr(v56, 0);
        MiSetPfnTbFlushStamp(v7, KiTbFlushTimeStamp, 0);
      }
      v16 = 1LL;
LABEL_52:
      MiAddMdlPageToTradeBlock(a1, a2);
      goto LABEL_24;
    }
  }
  v13 = 1;
LABEL_151:
  dword_140C1375C += v13;
LABEL_20:
  v16 = v58;
LABEL_21:
  if ( i != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v52 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v13) != 0 && v52 <= 0xFu && i <= 0xFu && v52 >= 2u )
      {
        v53 = KeGetCurrentPrcb();
        v54 = v53->SchedulerAssist;
        v55 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + i));
        v32 = (v55 & v54[5]) == 0;
        v54[5] &= v55;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v53);
        }
      }
    }
    __writecr8(i);
  }
LABEL_24:
  result = v16;
  *(_QWORD *)(a1 + 40) = v60;
  return result;
}
