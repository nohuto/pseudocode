/*
 * XREFs of MiIdealClusterPage
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memcmp
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiArePageContentsZero
 *     MiConvertEntireLargePageToSmall
 *     MiCopyPage
 *     MiFindContiguousPagesEx
 *     MiGetLargePage
 *     MiGetProtoPteAddress
 *     MiInitializePageColorBase
 *     MiIsFaultPteIntact
 *     MiObtainProtoReference
 *     MiProtectionToCacheAttribute
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 *     MiReturnPfnReferenceCount
 *     MiSearchNumaNodeTable
 *     MiSwapHardFaultPage
 *     MiUnlockProtoPoolPage
 */

volatile signed __int32 *__fastcall MiIdealClusterPage(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int64 a4,
        unsigned __int8 *a5,
        void *a6,
        _BYTE *a7)
{
  volatile signed __int32 *v7; // r14
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  bool v14; // zf
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 v22; // r13
  __int64 *v23; // r12
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rsi
  _SLIST_HEADER *v26; // r15
  __int64 v27; // rax
  __int64 *v28; // rcx
  ULONG_PTR v29; // rdx
  ULONG_PTR v30; // r8
  unsigned int v31; // ebx
  unsigned __int64 v32; // rax
  unsigned int v33; // ebx
  ULONG_PTR v34; // r8
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v38; // eax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  unsigned __int8 CurrentIrql; // r13
  _DWORD *SchedulerAssist; // r9
  __int64 v45; // rdx
  int v46; // eax
  int v47; // r10d
  __int64 LargePage; // rax
  char *v49; // rbx
  unsigned __int8 v50; // cl
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  unsigned __int64 v54; // r8
  struct _KPRCB *v55; // r9
  __int64 v56; // rdx
  signed __int32 v57; // eax
  int ContiguousPages; // edi
  unsigned __int64 v59; // rdi
  __int64 v60; // r14
  ULONG_PTR v61; // rcx
  unsigned __int8 v62; // cl
  struct _KPRCB *v63; // r9
  _DWORD *v64; // r8
  int v65; // eax
  int v66; // ecx
  bool v67; // bl
  void *v68; // rax
  void *v69; // r12
  void *v70; // rax
  struct _KPRCB *v71; // r8
  __int64 v72; // rdx
  signed __int32 v73; // eax
  _WORD *v74; // rbx
  unsigned __int64 v75; // r8
  struct _KPRCB *v76; // r9
  __int64 v77; // rdx
  signed __int32 v78; // eax
  unsigned __int8 v79[8]; // [rsp+70h] [rbp-1C8h] BYREF
  void *Buf2; // [rsp+78h] [rbp-1C0h] BYREF
  int v81; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned __int64 v82; // [rsp+88h] [rbp-1B0h]
  ULONG_PTR v83; // [rsp+90h] [rbp-1A8h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+98h] [rbp-1A0h]
  unsigned __int8 *v85; // [rsp+A0h] [rbp-198h]
  __int64 v86; // [rsp+A8h] [rbp-190h] BYREF
  unsigned __int64 *v87; // [rsp+B0h] [rbp-188h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-178h]
  __int64 v90; // [rsp+C8h] [rbp-170h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+D0h] [rbp-168h]
  __int64 *v92; // [rsp+D8h] [rbp-160h]
  _BYTE *v93; // [rsp+E0h] [rbp-158h]
  __int64 v94; // [rsp+E8h] [rbp-150h] BYREF
  unsigned __int64 v95; // [rsp+F0h] [rbp-148h]
  volatile signed __int32 *v96; // [rsp+F8h] [rbp-140h]
  __int128 v97; // [rsp+100h] [rbp-138h] BYREF
  __int128 Buf1; // [rsp+110h] [rbp-128h] BYREF
  __int128 v99; // [rsp+120h] [rbp-118h]
  __int128 v100; // [rsp+130h] [rbp-108h]
  _OWORD v101[3]; // [rsp+140h] [rbp-F8h] BYREF
  _BYTE v102[128]; // [rsp+170h] [rbp-C8h] BYREF

  v7 = (volatile signed __int32 *)a5;
  v86 = a2;
  v88 = a4;
  v87 = a1;
  v92 = a3;
  v81 = *((_DWORD *)a1 + 20) >> 5;
  Buf2 = a6;
  v11 = a1[7];
  v12 = *a1;
  *a7 = 0;
  v93 = a7;
  v96 = (volatile signed __int32 *)a5;
  v90 = 0LL;
  v83 = 0LL;
  v13 = ((v12 & 0xFFFFFFFFFFFFF000uLL) - (v12 & 0xFFFFFFFFFFFF0000uLL)) >> 12;
  v14 = (*(_DWORD *)(a2 + 48) & 0x200000) == 0;
  Buf1 = 0LL;
  v89 = v11;
  v99 = 0LL;
  v95 = v12 & 0xFFFFFFFFFFFF0000uLL;
  v100 = 0LL;
  v82 = v13;
  v97 = 0LL;
  if ( v14 )
  {
    ProtoPteAddress = MiGetProtoPteAddress(a2, v12 >> 12, 4, &v90);
    if ( !ProtoPteAddress || !v90 || (__int64 *)ProtoPteAddress != a3 )
    {
      return v7;
    }
    v16 = *(_QWORD *)(v90 + 8);
    v17 = v16 + 8 * (*(unsigned int *)(v90 + 44) - (unsigned __int64)(*(_DWORD *)(v90 + 52) & 0x3FFFFFFF));
    if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL) > v16 )
    {
      v16 = (unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v17 > ((unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL) + 4096 )
    {
      v17 = ((unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    if ( v16 >= v17 )
    {
      return v7;
    }
    v18 = 8 * v13;
    if ( (unsigned __int64)&a3[-v13] < v16 || (unsigned __int64)&a3[16 - v13] > v17 )
    {
      return v7;
    }
    v19 = *(_WORD *)(*(_QWORD *)v90 + 60LL) & 0x3FF;
  }
  else
  {
    v20 = *((_QWORD *)a5 + 1) | 0x8000000000000000uLL;
    if ( v20 < 0xFFFFF68000000000uLL || v20 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      return v7;
    }
    v19 = *(unsigned __int16 *)(v11 + 174);
    v18 = 8 * v13;
  }
  v21 = a3;
  v22 = 16LL;
  v23 = (__int64 *)v102;
  v24 = (unsigned __int64)&v21[v18 / 0xFFFFFFFFFFFFFFF8uLL];
  v25 = 1LL;
  v26 = *(_SLIST_HEADER **)(qword_140C67488 + 8 * v19);
  do
  {
    v27 = MI_READ_PTE_LOCK_FREE(v24);
    v24 += 8LL;
    *v23++ = v27;
    --v22;
  }
  while ( v22 );
  v28 = (__int64 *)v102;
  v29 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a5 + 0x220000000000LL) >> 4);
  v30 = -1LL;
  v31 = 0;
  BugCheckParameter2 = v29;
  BugCheckParameter3 = -1LL;
  while ( 1 )
  {
    v94 = *v28;
    if ( (v94 & 1) != 0 )
    {
      break;
    }
    ++v31;
    ++v28;
    if ( v31 >= 0x10 )
    {
      goto LABEL_24;
    }
  }
  v32 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v94);
  v30 = (v32 >> 12) & 0xFFFFFFFFFFLL;
  BugCheckParameter3 = v30;
  if ( (unsigned __int16)v32 >> 12 != (unsigned __int64)v31 )
  {
    return v7;
  }
  LOBYTE(v29) = BugCheckParameter2;
LABEL_24:
  v85 = 0LL;
  if ( v31 != 16 )
  {
    v34 = v82 - v31 + v30;
    BugCheckParameter3 = v34;
    if ( v34 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v34 - 0x21FFFFFFFFD8LL), 0x36u) )
    {
      return v7;
    }
    v85 = (unsigned __int8 *)(48 * v34 - 0x220000000000LL);
    if ( v85 != a5 )
    {
      v33 = *((_DWORD *)MiSearchNumaNodeTable(v34) + 2);
      goto LABEL_34;
    }
LABEL_31:
    *v93 = 1;
    return v7;
  }
  if ( (v29 & 0xF) == v82 )
  {
    goto LABEL_31;
  }
  if ( (int)MiAcquireNonPagedResources(v26, 1uLL, 0LL, 0) < 0 )
  {
    return v7;
  }
  LOBYTE(v22) = 1;
  MiInitializePageColorBase(v89, (*(_DWORD *)(v86 + 48) >> 12) & 0x7F, (__int64)&v97);
  v33 = HIDWORD(v97) >> byte_140C65B4D;
  _InterlockedAdd((volatile signed __int32 *)v97, 1u);
LABEL_34:
  *(_BYTE *)(v26[1].Alignment + 25408LL * v33 + 3251) = 1;
  *((_QWORD *)a5 + 3) &= 0xC000000000000000uLL;
  if ( !(unsigned int)MiAddLockedPageCharge((__int64)a5, 0) )
  {
    if ( (_BYTE)v22 == 1 )
    {
      MiReturnCommit((__int64)v26, 1uLL);
      if ( v26 != (_SLIST_HEADER *)MiSystemPartition )
      {
        goto LABEL_46;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_46;
      }
      if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
      {
        do
        {
          v38 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v14 = (_DWORD)CachedResidentAvailable == v38;
          LODWORD(CachedResidentAvailable) = v38;
          if ( v14 )
          {
            return v7;
          }
        }
        while ( v38 != -1 && (unsigned __int64)(v38 + 1LL) <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v25 = (int)CachedResidentAvailable - 192 + 1LL;
      }
      if ( v25 )
      {
LABEL_46:
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v26[1080], v25);
      }
    }
    return v7;
  }
  v39 = *((_OWORD *)a5 + 1);
  v101[0] = *(_OWORD *)a5;
  v40 = *((_OWORD *)a5 + 2);
  v101[1] = v39;
  v101[2] = v40;
  _InterlockedAnd64((volatile signed __int64 *)a5 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  if ( Buf2 )
  {
    MiObtainProtoReference((__int64)Buf2, 0);
    v41 = *((_OWORD *)Buf2 + 1);
    Buf1 = *(_OWORD *)Buf2;
    v42 = *((_OWORD *)Buf2 + 2);
    v99 = v41;
    v100 = v42;
    MiUnlockProtoPoolPage((__int64)Buf2, 0x11u);
  }
  v89 = MiReleaseFaultState((__int64)(v87 + 7), 1u, v79);
  if ( (_BYTE)v22 == 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v45) = 4;
      }
      else
      {
        v45 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v45;
    }
    v79[0] = CurrentIrql;
    v46 = MiProtectionToCacheAttribute((v88 >> 5) & 0x1F);
    LargePage = MiGetLargePage((__int64)v26, v95, v47, v33, v46, 4, 0LL);
    v49 = (char *)LargePage;
    if ( !LargePage )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && CurrentIrql <= 0xFu && v50 >= 2u )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v14 = (v53 & v52[5]) == 0;
          v52[5] &= v53;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick(v51);
          }
        }
      }
      __writecr8(CurrentIrql);
      MiReturnCommit((__int64)v26, 1uLL);
      v54 = 1LL;
      if ( v26 != (_SLIST_HEADER *)MiSystemPartition )
      {
        goto LABEL_75;
      }
      v55 = KeGetCurrentPrcb();
      v56 = (int)v55->CachedResidentAvailable;
      if ( (_DWORD)v56 == -1 )
      {
        goto LABEL_75;
      }
      if ( (unsigned __int64)(v56 + 1) <= 0x100 )
      {
        do
        {
          v57 = _InterlockedCompareExchange((volatile signed __int32 *)&v55->CachedResidentAvailable, v56 + 1, v56);
          v14 = (_DWORD)v56 == v57;
          LODWORD(v56) = v57;
          if ( v14 )
          {
            goto LABEL_76;
          }
        }
        while ( v57 != -1 && (unsigned __int64)(v57 + 1LL) <= 0x100 );
      }
      if ( (int)v56 > 192
        && (_DWORD)v56 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v55->CachedResidentAvailable,
                            192,
                            v56) )
      {
        v54 = (int)v56 - 192 + 1LL;
      }
      if ( v54 )
      {
LABEL_75:
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v26[1080], v54);
      }
LABEL_76:
      ContiguousPages = -1073741801;
      goto LABEL_96;
    }
    MiConvertEntireLargePageToSmall(LargePage, 2, 2, 1, 0LL, 0LL, 0LL);
    v59 = v82;
    v60 = 16LL;
    v61 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v49 + 0x220000000000LL) >> 4);
    v83 = v61;
    do
    {
      if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
      {
        MiArePageContentsZero(v61, 1uLL);
        v61 = v83;
      }
      if ( (v61 & 0xF) == v59 )
      {
        BugCheckParameter3 = v61;
        v85 = (unsigned __int8 *)v49;
      }
      else
      {
        MiReleaseFreshPage((__int64)v49);
        v61 = v83;
      }
      ++v61;
      v49 += 48;
      v83 = v61;
      --v60;
    }
    while ( v60 );
    v7 = v96;
    if ( (_DWORD)KiIrqlFlags )
    {
      v62 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && CurrentIrql <= 0xFu && v62 >= 2u )
      {
        v63 = KeGetCurrentPrcb();
        v64 = v63->SchedulerAssist;
        v65 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v14 = (v65 & v64[5]) == 0;
        v64[5] &= v65;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick(v63);
        }
      }
    }
    __writecr8(CurrentIrql);
    ContiguousPages = 0;
  }
  else
  {
    v85 = (unsigned __int8 *)(48 * BugCheckParameter3 - 0x220000000000LL);
    v66 = (((v81 & 1) == 0) + 8256) << 17;
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
    {
      v66 |= 8u;
    }
    ContiguousPages = MiFindContiguousPagesEx(
                        v26,
                        BugCheckParameter3,
                        BugCheckParameter3,
                        0LL,
                        0,
                        1uLL,
                        a5[34] >> 6,
                        v33,
                        0x80000000,
                        v66,
                        0,
                        0LL,
                        &v83);
  }
LABEL_96:
  v67 = 0;
  MiRelockFaultState((__int64)(v87 + 7), v89);
  if ( Buf2 )
  {
    *((_QWORD *)&v99 + 1) |= 0x8000000000000000uLL;
    MiRelockProtoPoolPage((__int64)Buf2, 0LL);
    v68 = Buf2;
    v81 = 0;
    if ( _interlockedbittestandset64((volatile signed __int32 *)Buf2 + 6, 0x3FuLL) )
    {
      v69 = v68;
      do
      {
        do
        {
          KeYieldProcessorEx(&v81);
        }
        while ( *((__int64 *)v69 + 3) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)v69 + 6, 0x3FuLL) );
      v68 = Buf2;
    }
    v14 = memcmp(&Buf1, v68, 0x30uLL) == 0;
    v70 = Buf2;
    v67 = !v14;
    _InterlockedAnd64((volatile signed __int64 *)Buf2 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnPfnReferenceCount((__int64)v70);
  }
  LODWORD(v86) = 0;
  while ( _interlockedbittestandset64(v7 + 6, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v86);
    }
    while ( *((__int64 *)v7 + 3) < 0 );
  }
  if ( !v67
    && !memcmp(v101, (const void *)v7, 0x30uLL)
    && (*((_QWORD *)v7 + 3) & 0x4000000000000000LL) == 0
    && (unsigned int)MiIsFaultPteIntact((__int64)v87, *v87, (__int64)v92, &v88) )
  {
    if ( ContiguousPages < 0 )
    {
      MiRemoveLockedPageCharge((__int64)v7);
      return v7;
    }
    MiCopyPage(BugCheckParameter3, BugCheckParameter2, (v88 & 0x40) != 0 ? 16 : 8);
    v74 = v85;
    MiSwapHardFaultPage(v92, (__int64)v7, (__int64)v85);
    v74[16] = 0;
    v75 = 1LL;
    if ( v26 != (_SLIST_HEADER *)MiSystemPartition )
    {
      goto LABEL_136;
    }
    v76 = KeGetCurrentPrcb();
    v77 = (int)v76->CachedResidentAvailable;
    if ( (_DWORD)v77 == -1 )
    {
      goto LABEL_136;
    }
    if ( (unsigned __int64)(v77 + 1) <= 0x100 )
    {
      do
      {
        v78 = _InterlockedCompareExchange((volatile signed __int32 *)&v76->CachedResidentAvailable, v77 + 1, v77);
        v14 = (_DWORD)v77 == v78;
        LODWORD(v77) = v78;
        if ( v14 )
        {
          goto LABEL_137;
        }
      }
      while ( v78 != -1 && (unsigned __int64)(v78 + 1LL) <= 0x100 );
    }
    if ( (int)v77 > 192
      && (_DWORD)v77 == _InterlockedCompareExchange((volatile signed __int32 *)&v76->CachedResidentAvailable, 192, v77) )
    {
      v75 = (int)v77 - 192 + 1LL;
    }
    if ( v75 )
    {
LABEL_136:
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v26[1080], v75);
    }
LABEL_137:
    *v93 = 1;
    return (volatile signed __int32 *)v74;
  }
  if ( ContiguousPages >= 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v7 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    MiReleaseFreshPage((__int64)v85);
    MiReturnCommit((__int64)v26, 1uLL);
    if ( v26 != (_SLIST_HEADER *)MiSystemPartition )
    {
      goto LABEL_119;
    }
    v71 = KeGetCurrentPrcb();
    v72 = (int)v71->CachedResidentAvailable;
    if ( (_DWORD)v72 == -1 )
    {
      goto LABEL_119;
    }
    if ( (unsigned __int64)(v72 + 1) <= 0x100 )
    {
      do
      {
        v73 = _InterlockedCompareExchange((volatile signed __int32 *)&v71->CachedResidentAvailable, v72 + 1, v72);
        v14 = (_DWORD)v72 == v73;
        LODWORD(v72) = v73;
        if ( v14 )
        {
          goto LABEL_120;
        }
      }
      while ( v73 != -1 && (unsigned __int64)(v73 + 1LL) <= 0x100 );
    }
    if ( (int)v72 > 192
      && (_DWORD)v72 == _InterlockedCompareExchange((volatile signed __int32 *)&v71->CachedResidentAvailable, 192, v72) )
    {
      v25 = (int)v72 - 192 + 1LL;
    }
    if ( v25 )
    {
LABEL_119:
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v26[1080], v25);
    }
LABEL_120:
    LODWORD(Buf2) = 0;
    while ( _interlockedbittestandset64(v7 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&Buf2);
      }
      while ( *((__int64 *)v7 + 3) < 0 );
    }
  }
  MiRemoveLockedPageChargeAndDecRef((__int64)v7);
  return 0LL;
}
