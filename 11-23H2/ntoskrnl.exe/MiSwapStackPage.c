/*
 * XREFs of MiSwapStackPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     ExFreePoolWithTag
 *     KeExpandKernelStackAndCalloutInternal
 *     KeFlushSingleTb
 *     KeGenericCallDpcEx
 *     KeTryToFreezeThreadStack
 *     KeYieldProcessorEx
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     MiAddLockedPageCharge
 *     MiAllocatePool
 *     MiCanStealKernelStack
 *     MiCopyKstack
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafPfnBuddy
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiGetSystemRegionType
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMapPageInHyperSpaceWorker
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSearchNumaNodeTable
 *     MiSetPfnTbFlushStamp
 *     MiSwapStackPageNoDpc
 *     MiSwitchKstackPages
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiSwapStackPage(__int64 a1, __int64 a2, int a3, int a4, __int64 *a5, _DWORD *a6)
{
  unsigned __int64 *Pool; // rax
  unsigned __int64 *v10; // rsi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  int SystemRegionType; // eax
  char *AnyMultiplexedVm; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // r13
  int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  __int64 Page; // rax
  __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rdx
  char v24; // r15
  int v25; // eax
  unsigned __int64 v26; // rbp
  __int64 v27; // rdx
  __int64 v28; // r14
  unsigned __int64 LeafPfnBuddy; // rax
  struct _KTHREAD *v31; // r15
  unsigned __int64 v32; // rbx
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdi
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  bool v43; // zf
  unsigned __int64 v44; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v48; // eax
  char v49; // [rsp+30h] [rbp-68h]
  int v50; // [rsp+34h] [rbp-64h] BYREF
  int v51; // [rsp+38h] [rbp-60h]
  __int64 v52; // [rsp+40h] [rbp-58h]
  __int64 v53; // [rsp+48h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-48h]
  __int64 v55[8]; // [rsp+58h] [rbp-40h] BYREF

  v53 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Pool = (unsigned __int64 *)MiAllocatePool(64LL, 0x48uLL, 0x734B694Du);
  v10 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  Pool[3] = a1;
  v11 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  v12 = (__int64)(v11 << 25) >> 16;
  Pool[5] = v12;
  SystemRegionType = MiGetSystemRegionType(v12);
  v51 = SystemRegionType;
  if ( SystemRegionType == 14 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  }
  else
  {
    if ( SystemRegionType != 12 )
    {
LABEL_22:
      ExFreePoolWithTag(v10, 0);
      return 0LL;
    }
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  }
  v10[7] = (unsigned __int64)AnyMultiplexedVm;
  v15 = (__int64)AnyMultiplexedVm;
  if ( !byte_140C699A4 )
  {
    goto LABEL_22;
  }
  v16 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( a3 == -1 )
  {
    v17 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)) + 2);
    v18 = ((unsigned int)MiGetPfnChannel(a2) << byte_140C65B4E) | dword_140C65BB8 & v16 | (v17 << byte_140C65B4D);
    v19 = (a4 & 0x1000000 | 0x20000u) >> 8;
    if ( (a4 & 0x2000000) != 0 )
    {
      v19 |= 0x20000u;
    }
  }
  else
  {
    v19 = 560;
    v18 = dword_140C65BB8 & v16 | a3 & ~dword_140C65BB8;
  }
  Page = MiGetPage(a1, v18, v19);
  v52 = Page;
  v21 = Page;
  if ( Page == -1 )
  {
    goto LABEL_22;
  }
  v22 = 48 * Page - 0x220000000000LL;
  MiSetPfnTbFlushStamp(v22, 0, 0);
  v10[6] = 0LL;
  v50 = 0;
  v24 = MiLockWorkingSetShared(v15);
  v49 = v24;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v50);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  if ( *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != a1
    || v11 != (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL)
    || (v25 = MiGetSystemRegionType(v10[5]), v51 != v25)
    || !MiCanStealKernelStack((_QWORD *)a2, 1u)
    || (v26 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, !(unsigned int)MiLockPageTableInternal(v15, v26, v23)) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v23) = v24;
LABEL_64:
    MiUnlockWorkingSetShared(v15, v23);
    MiReleaseFreshPage(v22);
    goto LABEL_22;
  }
  if ( (byte_140C65B4F & 1) == 0 || !(unsigned int)MiSwapStackPageNoDpc(a2, v22) )
  {
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)a2);
    v31 = (struct _KTHREAD *)LeafPfnBuddy;
    if ( ((LeafPfnBuddy + 32) & 0xFFFFFFFFFFFFFFDFuLL) != 0 )
    {
      if ( LeafPfnBuddy != -16LL && (struct _KTHREAD *)LeafPfnBuddy != CurrentThread )
      {
        if ( KeTryToFreezeThreadStack(LeafPfnBuddy, &v53) )
        {
          v32 = MiMapPageInHyperSpaceWorker(v21, 0LL, 0x80000000);
          MiCopyKstack(v22, a2, ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          MiUnmapPageInHyperSpaceWorker(v32, 0x11u, 0x80000000LL);
          MiLockNestedPageAtDpcInline(v22);
          MiSwitchKstackPages(v22, (__int128 *)a2);
          _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v33 = *(_BYTE *)(a2 + 34);
          *(_QWORD *)(a2 + 40) &= ~0x8000000000000000uLL;
          *(_BYTE *)(a2 + 34) = v33 & 0xC7;
          *(_BYTE *)(a2 + 35) &= ~0x20u;
          *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          KeFlushSingleTb(v10[5], 0, 2);
          v55[0] = v53;
          if ( v53 && (v53 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            KiReleasePrcbLocksForIsolationUnit(v55);
          }
          v31->ThreadLock = 0LL;
          MiUnlockPageTableInternal(v15, v26);
          LOBYTE(v34) = v49;
          MiUnlockWorkingSetShared(v15, v34);
          v28 = v52;
          *a6 = 1;
          goto LABEL_19;
        }
        goto LABEL_39;
      }
      if ( (unsigned int)MiAddLockedPageCharge(a2, 0) )
      {
        v10[6] = a2;
LABEL_39:
        _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockPageTableInternal(v15, v26);
        LOBYTE(v35) = v49;
        MiUnlockWorkingSetShared(v15, v35);
        v28 = v52;
        *v10 = v16;
        v10[1] = v28;
        v10[2] = 0LL;
        *((_DWORD *)v10 + 8) = 0;
        if ( v31 == (struct _KTHREAD *)-16LL || v31 == CurrentThread )
        {
          v36 = KeExpandKernelStackAndCalloutInternal((void (*)(void))MiJumpStack, (ULONG_PTR)v10, 0x6000uLL, 1, 0LL);
          if ( v36 < 0 )
          {
            *((_DWORD *)v10 + 8) = v36;
          }
        }
        else
        {
          KeGenericCallDpcEx((__int64)MiDoStackCopy, (__int64)v10);
        }
        if ( *((int *)v10 + 8) >= 0 )
        {
          *a6 = 0;
          v44 = (unsigned __int8)MiLockPageInline(a2);
          *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v44 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v44 + 1));
              v43 = (v48 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v48;
              if ( v43 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v44);
          goto LABEL_19;
        }
        MiReleaseFreshPage(v22);
        v37 = v10[6];
        if ( v37 )
        {
          v38 = (unsigned __int8)MiLockPageInline(v37);
          MiRemoveLockedPageChargeAndDecRef(v10[6]);
          _InterlockedAnd64((volatile signed __int64 *)(v10[6] + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v39 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)v38 <= 0xFu && v39 >= 2u )
            {
              v40 = KeGetCurrentPrcb();
              v41 = v40->SchedulerAssist;
              v42 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v38 + 1));
              v43 = (v42 & v41[5]) == 0;
              v41[5] &= v42;
              if ( v43 )
              {
                KiRemoveSystemWorkPriorityKick(v40);
              }
            }
          }
          __writecr8(v38);
        }
        goto LABEL_22;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockPageTableInternal(v15, v26);
    LOBYTE(v23) = v49;
    goto LABEL_64;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTableInternal(v15, v26);
  LOBYTE(v27) = v24;
  MiUnlockWorkingSetShared(v15, v27);
  v28 = v52;
  *a6 = 1;
LABEL_19:
  *(_WORD *)(a2 + 32) = 0;
  if ( a5 )
  {
    *a5 = v28;
  }
  ExFreePoolWithTag(v10, 0);
  return 1LL;
}
