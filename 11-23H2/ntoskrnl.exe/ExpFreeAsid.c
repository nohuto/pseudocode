/*
 * XREFs of ExpFreeAsid
 * Callers:
 *     ExFreeAsid
 *     ExFreeSvmAsid
 *     ExpAssignPasid
 *     IommupPasidDeviceDelete
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall ExpFreeAsid(unsigned int a1, void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  LONG_PTR result; // rax
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-28h] BYREF

  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &v15);
  v7 = (char *)qword_140C2D430 + 16 * a1;
  v8 = v7[1] - 1LL;
  v7[1] = v8;
  if ( v8 )
  {
    v4 = 0x8000000000000000uLL;
    v7[1] = v8 | 0x8000000000000000uLL;
    v9 = 0;
  }
  else
  {
    *v7 = 0LL;
    v9 = 1;
    --dword_140C2D428;
  }
  result = (LONG_PTR)KxReleaseQueuedSpinLock((signed __int64)&v15, v4, v5, v6);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v15.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v14 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v9 == 1 )
  {
    if ( a2 )
    {
      return ObfDereferenceObject(a2);
    }
  }
  return result;
}
