/*
 * XREFs of MiUpdateAvailableEvents
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiIncreaseAvailablePages
 *     MiInitializeMemoryEvents
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkNodeLargePageHelper
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageThresholdsDpc
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiUpdateAvailableEvents(_QWORD *a1)
{
  unsigned __int64 v2; // rdi
  _KEVENT *v3; // rcx
  _KEVENT *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 1984, &LockHandle);
  v2 = a1[2152];
  v3 = (_KEVENT *)a1[38];
  if ( v2 <= a1[2019] )
  {
    KeSetEvent(v3, 0, 0);
  }
  else
  {
    KeResetEvent(v3);
  }
  v4 = (_KEVENT *)a1[39];
  if ( v2 <= a1[2020] )
  {
    KeResetEvent(v4);
  }
  else
  {
    KeSetEvent(v4, 0, 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
  result = (unsigned int)KiIrqlFlags;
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
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v13 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v13 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
