/*
 * XREFs of MiMigratePfn
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiCapturePageFileInfoInline
 *     MiCheckSlabPfnBitmap
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetSystemRegionType
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnCommitNotCharged
 *     MiLocateAddress
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiLockProtoPoolPage
 *     MiLockVadTree
 *     MiNodeFromFaultPacket
 *     MiObtainFaultCharges
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnFaultCharges
 *     MiReturnFreeZeroPage
 *     MiSearchNumaNodeTable
 *     MiSetPfnIdentity
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiMigratePfn(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  int v12; // ebx
  unsigned __int64 v13; // r12
  struct _KTHREAD *CurrentThread; // r13
  _KPROCESS *Process; // rdx
  unsigned __int64 v16; // rax
  __int64 **Address; // r15
  __int64 *v18; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned int NodeShiftedColor; // r15d
  volatile signed __int32 *p_PageColor; // r12
  int v22; // esi
  unsigned int v23; // ebx
  unsigned __int64 v24; // r11
  _QWORD *v25; // r10
  unsigned int v26; // r15d
  unsigned int *v27; // rsi
  unsigned int *v28; // r12
  _QWORD *v29; // rax
  __int64 v30; // rcx
  char v31; // si
  int v32; // eax
  __int64 Page; // rax
  char v34; // r8
  __int64 v35; // rcx
  __int64 v37; // rsi
  ULONG_PTR v38; // r15
  unsigned int *v39; // rbx
  _DWORD *v40; // r12
  int v41; // ebx
  _QWORD *v42; // r15
  __int64 v43; // rax
  __int64 updated; // rbx
  ULONG_PTR v45; // r15
  __int16 v46; // bx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v48; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v50; // zf
  int v51; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v52; // [rsp+28h] [rbp-50h] BYREF
  __int64 v53; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v54; // [rsp+38h] [rbp-40h]
  _KPROCESS *v55; // [rsp+80h] [rbp+8h]
  char v56; // [rsp+80h] [rbp+8h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp+10h]
  ULONG_PTR BugCheckParameter3a; // [rsp+88h] [rbp+10h]

  BugCheckParameter3 = *(_QWORD *)(a1 + 56);
  v52 = *(_QWORD *)a1;
  v53 = *(_QWORD *)(a1 + 16);
  if ( _bittest64((const signed __int64 *)(a2 + 40), 0x35u)
    || (unsigned int)MiCheckSlabPfnBitmap(a2, 1LL, 0)
    || (unsigned __int16)KeNumberNodes <= 1u
    || *(_WORD *)(a2 + 32)
    || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
  {
    return a2;
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 16);
    if ( (v8 & 0x400) != 0 )
    {
      if ( (v7 & 0x20000000000000LL) != 0 )
      {
        return a2;
      }
      if ( qword_140C65C00 && (v8 & 0x10) == 0 )
      {
        v8 &= ~qword_140C65C00;
      }
      v9 = v8 >> 16;
      v10 = *(_QWORD *)v9;
      if ( v9 != *(_QWORD *)v9 + 128LL && (*(_DWORD *)(v10 + 56) & 0x20) != 0 && (*(_DWORD *)(v10 + 92) & 0x20000) != 0 )
      {
        return a2;
      }
    }
  }
  v11 = 0LL;
  v12 = MiNodeFromFaultPacket(a1);
  if ( v12 )
  {
    goto LABEL_39;
  }
  v13 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (*(_QWORD *)(a1 + 16) & 1) == 0 )
  {
    v13 = 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 184LL) & 7) != 0 )
  {
    goto LABEL_41;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v55 = Process;
  v16 = Process[1].ActiveProcessors.StaticBitmap[28];
  if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
LABEL_35:
    if ( v13 && CurrentThread->ApcStateIndex == 1 )
    {
      v12 = Process->IdealNode[CurrentThread->AffinityPrimaryGroup] + 1;
    }
    if ( !v12 )
    {
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  if ( !v13 && !*(_QWORD *)(v16 + 408) && !*(_QWORD *)(v16 + 416) && !*(_BYTE *)(v16 + 340) )
  {
    goto LABEL_41;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(*(_QWORD *)a1);
  MiUnlockVadTree(1, 0x11u);
  if ( !Address )
  {
    goto LABEL_34;
  }
  v12 = (*((_DWORD *)Address + 12) >> 12) & 0x7F;
  if ( v12 )
  {
    goto LABEL_39;
  }
  if ( !(unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    if ( ((_DWORD)Address[6] & 0x200000) == 0 )
    {
      v18 = Address[9];
      goto LABEL_32;
    }
LABEL_34:
    Process = v55;
    goto LABEL_35;
  }
  if ( ((_DWORD)Address[6] & 0x200004) != 0 )
  {
    goto LABEL_34;
  }
  v18 = Address[9];
  if ( !v18 )
  {
    goto LABEL_34;
  }
LABEL_32:
  if ( !*v18 )
  {
    goto LABEL_34;
  }
  v12 = (*(_DWORD *)(*v18 + 56) >> 20) & 0x7F;
  if ( !v12 )
  {
    goto LABEL_34;
  }
LABEL_39:
  *(_DWORD *)(a1 + 80) |= 0x10000u;
  if ( v12 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeShiftedColor = (v12 - 1) << byte_140C65B4D;
    goto LABEL_42;
  }
LABEL_41:
  CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[KeGetCurrentThread()->IdealProcessor];
  NodeShiftedColor = CurrentPrcb->NodeShiftedColor;
LABEL_42:
  p_PageColor = (volatile signed __int32 *)BugCheckParameter3;
  v22 = (1 << byte_140C65B4E) - 1;
  if ( !BugCheckParameter3 || (*(_BYTE *)(BugCheckParameter3 + 184) & 7u) >= 2 )
  {
    p_PageColor = (volatile signed __int32 *)&CurrentPrcb->PageColor;
  }
  v23 = NodeShiftedColor >> byte_140C65B4D;
  if ( v23 == *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)) + 2) )
  {
    return a2;
  }
  v24 = 1LL;
  v25 = *(_QWORD **)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  v54 = v25;
  v26 = v22 & _InterlockedExchangeAdd(p_PageColor, 1u) | NodeShiftedColor;
  v27 = (unsigned int *)(qword_140C65B58 + 4LL * v23 * (unsigned __int16)KeNumberNodes);
  v28 = &v27[(unsigned __int16)KeNumberNodes];
  if ( v27 < v28 )
  {
    while ( 1 )
    {
      v29 = MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4));
      v30 = *v27;
      if ( (_DWORD)v30 == *((_DWORD *)v29 + 2) )
      {
        return a2;
      }
      v25 = v54;
      if ( *(_OWORD *)(v54[2] + 25408 * v30 + 22752) == 0LL && ++v27 < v28 )
      {
        continue;
      }
      v24 = 1LL;
      break;
    }
  }
  if ( *(__int64 *)(a2 + 40) < 0 && (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
  {
    v31 = 1;
  }
  else
  {
    v31 = 0;
    if ( (unsigned int)MiIsPfnCommitNotCharged(a2) )
    {
      v31 = 5;
    }
  }
  v56 = v31;
  if ( !MiObtainFaultCharges(v25, v24, v31) )
  {
    return a2;
  }
  if ( (v53 & 1) != 0 && *(_BYTE *)(v53 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (unsigned int)MiGetSystemRegionType(v52) == 12 )
  {
    v32 = 9;
  }
  else
  {
    v32 = 1;
  }
  Page = MiGetPage((__int64)v54, v26, v32);
  BugCheckParameter3a = Page;
  if ( Page == -1 )
  {
    v34 = v31;
    v35 = (__int64)v54;
LABEL_64:
    MiReturnFaultCharges(v35, 1uLL, v34);
    return a2;
  }
  v37 = 48 * Page - 0x220000000000LL;
  v38 = 0xAAAAAAAAAAAAAAABuLL * ((48 * Page) >> 4);
  if ( v23 != *((_DWORD *)MiSearchNumaNodeTable(v38) + 2) )
  {
    v39 = (unsigned int *)(qword_140C65B58 + 4LL * v23 * (unsigned __int16)KeNumberNodes);
    if ( v39 < v28 )
    {
      while ( *v39 != *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)) + 2) )
      {
        if ( *v39 != *((_DWORD *)MiSearchNumaNodeTable(v38) + 2) && ++v39 < v28 )
        {
          continue;
        }
        goto LABEL_71;
      }
      goto LABEL_73;
    }
  }
LABEL_71:
  if ( a3 )
  {
    v40 = MiGetInPageSupportBlock(6, 0LL);
    if ( !v40 )
    {
LABEL_73:
      MiLockNestedPageAtDpcInline(v37);
      MiReturnFreeZeroPage(v37);
      _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v34 = v56;
      v35 = (__int64)v54;
      goto LABEL_64;
    }
  }
  else
  {
    v40 = 0LL;
  }
  v41 = *(unsigned __int8 *)(a2 + 34) >> 6;
  MiLockNestedPageAtDpcInline(v37);
  MiFinalizePageAttribute(v37, v41, 1);
  MiCopyPfnEntryEx(v37, (__int128 *)a2);
  *(_WORD *)(v37 + 32) = 1;
  *(_QWORD *)(v37 + 24) &= 0xC000000000000000uLL;
  *(_BYTE *)(a2 + 34) = *(_BYTE *)(a2 + 34) & 0xF8 | 5;
  if ( v40 )
  {
    v40[48] |= 0x20u;
    *(_BYTE *)(v37 + 34) |= 0x20u;
    *(_QWORD *)v37 = v40 + 8;
    *((_QWORD *)v40 + 31) = v37;
  }
  v42 = (_QWORD *)(*(_QWORD *)(v37 + 8) | 0x8000000000000000uLL);
  v43 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v42);
  updated = MiUpdateTransitionPteFrame(v43, BugCheckParameter3a);
  if ( MiPteInShadowRange((unsigned __int64)v42) )
  {
    if ( MiPteHasShadow() )
    {
      if ( !HIBYTE(word_140C66DBC) && (updated & 1) != 0 )
      {
        updated |= 0x8000000000000000uLL;
      }
      *v42 = updated;
      MiWritePteShadow((__int64)v42);
      goto LABEL_87;
    }
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
      && (updated & 1) != 0 )
    {
      updated |= 0x8000000000000000uLL;
    }
  }
  *v42 = updated;
LABEL_87:
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiLockNestedPageAtDpcInline(a3);
    MiAddLockedPageCharge(a3, 3);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(a3, 0x11u);
    *a4 = v40;
    MiCopyPage(BugCheckParameter3a, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 2);
    MiLockProtoPoolPage((unsigned __int64)v42, 0LL);
    v51 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v51);
      }
      while ( *(__int64 *)(a3 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(a3);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    LODWORD(v52) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v52);
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
    v45 = BugCheckParameter3a;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        v48 = KeGetCurrentPrcb();
        SchedulerAssist = v48->SchedulerAssist;
        v50 = (SchedulerAssist[5] & 0xFFFF0007) == 0;
        SchedulerAssist[5] &= 0xFFFF0007;
        if ( v50 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v48);
        }
      }
    }
    __writecr8(2uLL);
    v45 = BugCheckParameter3a;
    MiCopyPage(BugCheckParameter3a, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 2);
    MiLockPageInline(a2);
  }
  MiSetPfnIdentity(a2, 0);
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 2);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  LODWORD(v53) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v53);
    }
    while ( *(__int64 *)(v37 + 24) < 0 );
  }
  v46 = *(_WORD *)(v37 + 32);
  *(_BYTE *)(v37 + 34) &= ~0x20u;
  *(_QWORD *)v37 = 0LL;
  MiRemoveLockedPageCharge(v37);
  if ( !v40 )
  {
    return v37;
  }
  v40[48] &= ~0x20u;
  if ( (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) == 0 )
  {
    return v37;
  }
  if ( v46 == 1 )
  {
    if ( (*(_DWORD *)(v37 + 16) & 0x400LL) == 0 )
    {
      v11 = MiCapturePageFileInfoInline((unsigned __int64 *)(v37 + 16), 0, 1);
    }
    MiInsertPageInFreeOrZeroedList(v45, 2);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, 2u);
  }
  if ( v11 )
  {
    MiReleasePageFileInfo((__int64)v54, v11, 1);
  }
  return 0LL;
}
