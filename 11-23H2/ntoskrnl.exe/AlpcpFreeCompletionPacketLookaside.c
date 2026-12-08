/*
 * XREFs of AlpcpFreeCompletionPacketLookaside
 * Callers:
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpDeletePort
 *     AlpcpInitializeCompletionList
 * Callees:
 *     AlpcpDeferredFreeCompletionPacketLookaside
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall AlpcpFreeCompletionPacketLookaside(KSPIN_LOCK *P)
{
  int v2; // edi
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf
  _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF

  memset(&v9, 0, sizeof(v9));
  KeAcquireInStackQueuedSpinLock(P, &v9);
  if ( *((_DWORD *)P + 3) )
  {
    v2 = 0;
    *((_DWORD *)P + 6) = 1;
  }
  else
  {
    v2 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v9);
  OldIrql = v9.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v9.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = ~(unsigned __int16)(-1LL << (v9.OldIrql + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v2 )
  {
    AlpcpDeferredFreeCompletionPacketLookaside((PIO_MINI_COMPLETION_PACKET_USER *)P);
  }
}
