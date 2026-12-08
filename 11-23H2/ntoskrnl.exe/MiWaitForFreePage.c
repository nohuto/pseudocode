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
  volatile LONG Lock; // r12d
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  __int64 v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // esi
  __int64 result; // rax
  unsigned __int64 v16; // rbx
  struct _KPRCB *v17; // r9
  _DWORD *v18; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-79h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-61h] BYREF
  __int64 v21; // [rsp+58h] [rbp-59h]
  _QWORD v22[14]; // [rsp+68h] [rbp-49h] BYREF

  Timeout.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2;
  v3 = v2 != 0 ? 34 : 160;
  v21 = MiNoPagesTimeout / -10000;
  v4 = (_KEVENT *)((char *)a1 + (-(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 15912);
  KeAcquireInStackQueuedSpinLock(a1 + 1984, &LockHandle);
  while ( !(unsigned int)MiSufficientAvailablePages((__int64)a1, v3) )
  {
    KeResetEvent(v4);
    Lock = v4[1].Header.Lock;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v10 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v10 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    MiObtainFreePages((__int64)a1);
    if ( a1[57] )
    {
      memset(v22, 0, 0x68uLL);
      v22[1] = a1[25];
      LOBYTE(v12) = 2;
      VslpEnterIumSecureMode(v12, 253LL, 0LL, v22);
    }
    v13 = 0;
    while ( 1 )
    {
      if ( !a1[2200] || (v14 = 1000, !(unsigned int)MiCanFlushMakeProgress((__int64)a1, 0)) )
      {
        v14 = 100;
      }
      Timeout.QuadPart = -10000LL * v14;
      if ( KeWaitForSingleObject(v4, WrFreePage, 0, 0, &Timeout) != STATUS_TIMEOUT )
      {
        break;
      }
      if ( Lock != v4[1].Header.LockNV )
      {
        break;
      }
      v13 += v14;
      MiDemoteSlabEntries((__int64)a1);
      if ( Lock != v4[1].Header.LockNV )
      {
        break;
      }
      if ( v13 >= (unsigned int)v21 )
      {
        MiNoPagesLastChance((__int64)a1, v3);
        break;
      }
    }
    KeAcquireInStackQueuedSpinLock(a1 + 1984, &LockHandle);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v16 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v17 = KeGetCurrentPrcb();
      v18 = v17->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v11 = ((unsigned int)result & v18[5]) == 0;
      v18[5] &= result;
      if ( v11 )
      {
        result = KiRemoveSystemWorkPriorityKick(v17);
      }
    }
  }
  __writecr8(v16);
  return result;
}
