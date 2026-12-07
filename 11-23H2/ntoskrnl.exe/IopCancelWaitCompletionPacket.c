/*
 * XREFs of IopCancelWaitCompletionPacket
 * Callers:
 *     IopCloseWaitCompletionPacket
 *     NtCancelWaitCompletionPacket
 * Callees:
 *     KeRemoveQueueEntry
 *     KiDeregisterObjectWaitBlock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObGetAssociatedWaitObject
 */

char __fastcall IopCancelWaitCompletionPacket(_QWORD *Object, char a2, unsigned __int8 a3)
{
  void *v3; // r14
  unsigned __int64 v5; // rdi
  __int16 *AssociatedWaitObject; // rax
  char v8; // al
  void *v9; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf

  v3 = (void *)Object[10];
  v5 = a3;
  AssociatedWaitObject = ObGetAssociatedWaitObject((__int64)v3);
  v8 = KiDeregisterObjectWaitBlock((volatile signed __int32 *)AssociatedWaitObject, Object);
  v9 = (void *)Object[11];
  if ( !v8 && (!a2 || !KeRemoveQueueEntry(Object[11], Object)) )
  {
    return 0;
  }
  Object[11] = 0LL;
  *((_BYTE *)Object + 104) = 0;
  KxReleaseSpinLock(Object + 12);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  ObfDereferenceObjectWithTag(v3, 'tlfD');
  ObfDereferenceObjectWithTag(v9, 'tlfD');
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  return 1;
}
