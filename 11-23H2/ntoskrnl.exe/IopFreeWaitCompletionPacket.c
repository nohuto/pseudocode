/*
 * XREFs of IopFreeWaitCompletionPacket
 * Callers:
 *     IopDeleteIoCompletionInternal
 *     IoRemoveIoCompletion
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall IopFreeWaitCompletionPacket(_QWORD *Object, PVOID a2)
{
  void *v2; // r14
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf

  v2 = (void *)Object[10];
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v8) = 4;
    }
    else
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  KxAcquireSpinLock(Object + 12);
  *((_BYTE *)Object + 104) = 0;
  Object[11] = 0LL;
  KxReleaseSpinLock(Object + 12);
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v11 = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  ObfDereferenceObjectWithTag(v2, 'tlfD');
  ObfDereferenceObjectWithTag(a2, 'tlfD');
  return ObfDereferenceObjectWithTag(Object, 'tlfD');
}
