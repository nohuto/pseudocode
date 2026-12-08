/*
 * XREFs of IopIrpExtensionControl
 * Callers:
 *     IopEtwEnableCallback
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 * Callees:
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall IopIrpExtensionControl(int a1, int a2)
{
  bool v4; // cl
  char v5; // dl
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  _KLOCK_QUEUE_HANDLE v12; // [rsp+20h] [rbp-28h] BYREF

  memset(&v12, 0, sizeof(v12));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &v12);
  if ( a2 == 1 )
  {
    v4 = IopIrpExtensionStatus == 0;
    IopIrpExtensionStatus |= a1;
    if ( (a1 & 1) != 0 )
    {
      ++dword_140D17C7C;
    }
    if ( (a1 & 2) != 0 )
    {
      ++dword_140D17C80;
    }
    if ( v4 )
    {
      v5 = 1;
LABEL_16:
      IopUpdateFunctionPointers(4, v5, 1);
    }
  }
  else
  {
    if ( (a1 & 1) != 0 && !--dword_140D17C7C )
    {
      IopIrpExtensionStatus &= ~1u;
    }
    if ( (a1 & 2) != 0 && !--dword_140D17C80 )
    {
      IopIrpExtensionStatus &= ~2u;
    }
    if ( !IopIrpExtensionStatus )
    {
      v5 = 0;
      goto LABEL_16;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v12);
  OldIrql = v12.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v12.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << (v12.OldIrql + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
