/*
 * XREFs of IopDequeueIrpFromFileObject
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopDropIrp
 *     IopIoRingCompleteIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall IopDequeueIrpFromFileObject(IRP *a1, __int64 a2)
{
  volatile signed __int64 *v2; // rsi
  KIRQL v4; // al
  LIST_ENTRY *p_ThreadListEntry; // rdx
  unsigned __int64 v6; // rbx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  PIO_APC_ROUTINE UserApcRoutine; // rcx
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v13; // zf

  v2 = (volatile signed __int64 *)(a2 + 184);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
  p_ThreadListEntry = &a1->ThreadListEntry;
  v6 = v4;
  Flink = a1->ThreadListEntry.Flink;
  Blink = a1->ThreadListEntry.Blink;
  if ( Flink->Blink != &a1->ThreadListEntry || Blink->Flink != p_ThreadListEntry )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  UserApcRoutine = a1->Overlay.AsynchronousParameters.UserApcRoutine;
  a1->ThreadListEntry.Blink = &a1->ThreadListEntry;
  p_ThreadListEntry->Flink = p_ThreadListEntry;
  ObfDereferenceObjectWithTag((PVOID)((unsigned __int64)UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL), 'pCoI');
  a1->Flags = a1->Flags & 0xFFFF5FFF | 0x8000;
  result = KxReleaseSpinLock(v2);
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v13 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
  return result;
}
