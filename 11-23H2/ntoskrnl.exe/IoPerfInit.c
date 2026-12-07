/*
 * XREFs of IoPerfInit
 * Callers:
 *     EtwpEnableKernelTrace
 *     IoRegisterIoTracking
 * Callees:
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IoPerfInit(int a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _BOOL8 v4; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  _KLOCK_QUEUE_HANDLE v12; // [rsp+20h] [rbp-28h] BYREF

  memset(&v12, 0, sizeof(v12));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &v12);
  v4 = IopPerfStatus == 0;
  IopPerfStatus |= a1;
  if ( (a1 & 1) != 0 )
  {
    ++dword_140D1878C;
  }
  if ( (a1 & 2) != 0 )
  {
    ++dword_140D18790;
  }
  if ( v4 )
  {
    LOBYTE(v2) = 1;
    LOBYTE(v4) = 1;
    IopUpdateFunctionPointers(2, v4, v2, v3);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v12, v4, v2, v3);
  OldIrql = v12.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v12.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << (v12.OldIrql + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return 0LL;
}
