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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  bool v7; // cl
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-28h] BYREF

  memset(&v14, 0, sizeof(v14));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &v14);
  if ( a2 == 1 )
  {
    v7 = IopIrpExtensionStatus == 0;
    IopIrpExtensionStatus |= a1;
    if ( (a1 & 1) != 0 )
    {
      ++dword_140D17C7C;
    }
    if ( (a1 & 2) != 0 )
    {
      ++dword_140D17C80;
    }
    if ( v7 )
    {
      LOBYTE(v4) = 1;
LABEL_16:
      LOBYTE(v5) = 1;
      IopUpdateFunctionPointers(4, v4, v5, v6);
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
      v4 = 0LL;
      goto LABEL_16;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v14, v4, v5, v6);
  OldIrql = v14.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (v14.OldIrql + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
