/*
 * XREFs of MiWaitForFreePage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateKernelStackPages
 *     MiAllocateTopLevelPage
 *     MiBuildForkPte
 *     MiCopyOnWriteCheckConditions
 *     MiDoneWithThisPageGetAnother
 *     MiFillPerSessionProtos
 *     MiGetSystemPage
 *     MiHandleForkTransitionPte
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiSplitDirectMapPage
 *     MiSwitchToTransition
 *     MiWalkPageTablesRecursively
 *     MmAccessFault
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     __security_check_cookie
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiCanFlushMakeProgress
 *     MiDemoteSlabEntries
 *     MiNoPagesLastChance
 *     MiObtainFreePages
 *     MiSufficientAvailablePages
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiWaitForFreePage(_QWORD *a1)
{
  int v2; // r8d
  unsigned __int64 v3; // r13
  _KEVENT *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  volatile LONG Lock; // r12d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rcx
  unsigned int v19; // r14d
  unsigned int v20; // esi
  __int64 result; // rax
  unsigned __int64 v22; // rbx
  struct _KPRCB *v23; // r9
  _DWORD *v24; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-79h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-61h] BYREF
  __int64 v27; // [rsp+58h] [rbp-59h]
  _QWORD v28[14]; // [rsp+68h] [rbp-49h] BYREF

  Timeout.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2;
  v3 = v2 != 0 ? 34 : 160;
  v27 = MiNoPagesTimeout / -10000;
  v4 = (_KEVENT *)((char *)a1 + (-(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 15912);
  KeAcquireInStackQueuedSpinLock(a1 + 1984, &LockHandle);
  while ( !(unsigned int)MiSufficientAvailablePages((__int64)a1, v3) )
  {
    KeResetEvent(v4);
    Lock = v4[1].Header.Lock;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    MiObtainFreePages((__int64)a1);
    if ( a1[57] )
    {
      memset(v28, 0, 0x68uLL);
      v28[1] = a1[25];
      LOBYTE(v18) = 2;
      VslpEnterIumSecureMode(v18, 253LL, 0LL, v28);
    }
    v19 = 0;
    while ( 1 )
    {
      if ( !a1[2200] || (v20 = 1000, !(unsigned int)MiCanFlushMakeProgress((__int64)a1, 0)) )
      {
        v20 = 100;
      }
      Timeout.QuadPart = -10000LL * v20;
      if ( KeWaitForSingleObject(v4, WrFreePage, 0, 0, &Timeout) != STATUS_TIMEOUT )
      {
        break;
      }
      if ( Lock != v4[1].Header.LockNV )
      {
        break;
      }
      v19 += v20;
      MiDemoteSlabEntries((__int64)a1);
      if ( Lock != v4[1].Header.LockNV )
      {
        break;
      }
      if ( v19 >= (unsigned int)v27 )
      {
        MiNoPagesLastChance((__int64)a1, v3);
        break;
      }
    }
    KeAcquireInStackQueuedSpinLock(a1 + 1984, &LockHandle);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
  v22 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v23 = KeGetCurrentPrcb();
      v24 = v23->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v17 = ((unsigned int)result & v24[5]) == 0;
      v24[5] &= result;
      if ( v17 )
      {
        result = KiRemoveSystemWorkPriorityKick(v23);
      }
    }
  }
  __writecr8(v22);
  return result;
}
