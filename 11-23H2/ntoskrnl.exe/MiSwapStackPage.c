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
  int v14; // ecx
  char *AnyMultiplexedVm; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // r13
  int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 Page; // rax
  __int64 v22; // rbx
  __int64 v23; // r12
  __int64 v24; // rdx
  char v25; // r15
  int v26; // eax
  unsigned __int64 v27; // rbp
  __int64 v28; // rdx
  __int64 v29; // r14
  unsigned __int64 LeafPfnBuddy; // rax
  struct _KTHREAD *v32; // r15
  unsigned __int64 v33; // rbx
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v39; // rdi
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r9
  _DWORD *v42; // r8
  int v43; // eax
  bool v44; // zf
  unsigned __int64 v45; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v49; // eax
  char v50; // [rsp+30h] [rbp-68h]
  int v51; // [rsp+34h] [rbp-64h] BYREF
  int v52; // [rsp+38h] [rbp-60h]
  __int64 v53; // [rsp+40h] [rbp-58h]
  __int64 v54; // [rsp+48h] [rbp-50h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-48h]
  __int64 v56[8]; // [rsp+58h] [rbp-40h] BYREF

  v54 = 0LL;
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
  v52 = SystemRegionType;
  if ( SystemRegionType == 14 )
  {
    v14 = 4;
  }
  else
  {
    if ( SystemRegionType != 12 )
    {
LABEL_22:
      ExFreePoolWithTag(v10, 0);
      return 0LL;
    }
    v14 = 1;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(v14);
  v10[7] = (unsigned __int64)AnyMultiplexedVm;
  v16 = (__int64)AnyMultiplexedVm;
  if ( !byte_140C699A4 )
  {
    goto LABEL_22;
  }
  v17 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( a3 == -1 )
  {
    v18 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)) + 2);
    v19 = ((unsigned int)MiGetPfnChannel(a2) << byte_140C65B4E) | dword_140C65BB8 & v17 | (v18 << byte_140C65B4D);
    v20 = (a4 & 0x1000000 | 0x20000u) >> 8;
    if ( (a4 & 0x2000000) != 0 )
    {
      v20 |= 0x20000u;
    }
  }
  else
  {
    v20 = 560;
    v19 = dword_140C65BB8 & v17 | a3 & ~dword_140C65BB8;
  }
  Page = MiGetPage(a1, v19, v20);
  v53 = Page;
  v22 = Page;
  if ( Page == -1 )
  {
    goto LABEL_22;
  }
  v23 = 48 * Page - 0x220000000000LL;
  MiSetPfnTbFlushStamp(v23, 0, 0);
  v10[6] = 0LL;
  v51 = 0;
  v25 = MiLockWorkingSetShared(v16);
  v50 = v25;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v51);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  if ( *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != a1
    || v11 != (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL)
    || (v26 = MiGetSystemRegionType(v10[5]), v52 != v26)
    || !MiCanStealKernelStack((_QWORD *)a2, 1u)
    || (v27 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, !(unsigned int)MiLockPageTableInternal(v16, v27, v24)) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v24) = v25;
LABEL_64:
    MiUnlockWorkingSetShared(v16, v24);
    MiReleaseFreshPage(v23);
    goto LABEL_22;
  }
  if ( (byte_140C65B4F & 1) == 0 || !(unsigned int)MiSwapStackPageNoDpc(a2, v23) )
  {
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)a2);
    v32 = (struct _KTHREAD *)LeafPfnBuddy;
    if ( ((LeafPfnBuddy + 32) & 0xFFFFFFFFFFFFFFDFuLL) != 0 )
    {
      if ( LeafPfnBuddy != -16LL && (struct _KTHREAD *)LeafPfnBuddy != CurrentThread )
      {
        if ( KeTryToFreezeThreadStack(LeafPfnBuddy, &v54) )
        {
          v33 = MiMapPageInHyperSpaceWorker(v22, 0LL, 0x80000000);
          MiCopyKstack(v23, a2, ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          MiUnmapPageInHyperSpaceWorker(v33, 0x11u);
          MiLockNestedPageAtDpcInline(v23);
          MiSwitchKstackPages(v23, (__int128 *)a2);
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v34 = *(_BYTE *)(a2 + 34);
          *(_QWORD *)(a2 + 40) &= ~0x8000000000000000uLL;
          *(_BYTE *)(a2 + 34) = v34 & 0xC7;
          *(_BYTE *)(a2 + 35) &= ~0x20u;
          *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          KeFlushSingleTb(v10[5], 0, 2);
          v56[0] = v54;
          if ( v54 && (v54 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            KiReleasePrcbLocksForIsolationUnit(v56);
          }
          v32->ThreadLock = 0LL;
          MiUnlockPageTableInternal(v16, v27);
          LOBYTE(v35) = v50;
          MiUnlockWorkingSetShared(v16, v35);
          v29 = v53;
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
        MiUnlockPageTableInternal(v16, v27);
        LOBYTE(v36) = v50;
        MiUnlockWorkingSetShared(v16, v36);
        v29 = v53;
        *v10 = v17;
        v10[1] = v29;
        v10[2] = 0LL;
        *((_DWORD *)v10 + 8) = 0;
        if ( v32 == (struct _KTHREAD *)-16LL || v32 == CurrentThread )
        {
          v37 = KeExpandKernelStackAndCalloutInternal((void (*)(void))MiJumpStack, (ULONG_PTR)v10, 0x6000uLL, 1, 0LL);
          if ( v37 < 0 )
          {
            *((_DWORD *)v10 + 8) = v37;
          }
        }
        else
        {
          KeGenericCallDpcEx((__int64)MiDoStackCopy, (__int64)v10);
        }
        if ( *((int *)v10 + 8) >= 0 )
        {
          *a6 = 0;
          v45 = (unsigned __int8)MiLockPageInline(a2);
          *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v45 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v45 + 1));
              v44 = (v49 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v49;
              if ( v44 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v45);
          goto LABEL_19;
        }
        MiReleaseFreshPage(v23);
        v38 = v10[6];
        if ( v38 )
        {
          v39 = (unsigned __int8)MiLockPageInline(v38);
          MiRemoveLockedPageChargeAndDecRef(v10[6]);
          _InterlockedAnd64((volatile signed __int64 *)(v10[6] + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v40 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v40 >= 2u )
            {
              v41 = KeGetCurrentPrcb();
              v42 = v41->SchedulerAssist;
              v43 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
              v44 = (v43 & v42[5]) == 0;
              v42[5] &= v43;
              if ( v44 )
              {
                KiRemoveSystemWorkPriorityKick(v41);
              }
            }
          }
          __writecr8(v39);
        }
        goto LABEL_22;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockPageTableInternal(v16, v27);
    LOBYTE(v24) = v50;
    goto LABEL_64;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTableInternal(v16, v27);
  LOBYTE(v28) = v25;
  MiUnlockWorkingSetShared(v16, v28);
  v29 = v53;
  *a6 = 1;
LABEL_19:
  *(_WORD *)(a2 + 32) = 0;
  if ( a5 )
  {
    *a5 = v29;
  }
  ExFreePoolWithTag(v10, 0);
  return 1LL;
}
