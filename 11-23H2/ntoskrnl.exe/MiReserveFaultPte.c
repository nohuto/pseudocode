/*
 * XREFs of MiReserveFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 MiReserveFaultPte()
{
  __int64 ClearBitsAndSet; // rbx
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v12; // [rsp+30h] [rbp-28h] BYREF

  BitMapHeader.SizeOfBitMap = 16;
  *(&BitMapHeader.SizeOfBitMap + 1) = 0;
  memset(&v12, 0, sizeof(v12));
  BitMapHeader.Buffer = (unsigned int *)byte_140C69798;
  KeAcquireInStackQueuedSpinLock(&qword_140C69790, &v12);
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, 1u, 0);
  KxReleaseQueuedSpinLock((signed __int64)&v12, v1, v2, v3);
  OldIrql = v12.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v12.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << (v12.OldIrql + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( (_DWORD)ClearBitsAndSet == -1 )
  {
    return 0LL;
  }
  else
  {
    return qword_140C69788 + 8 * ClearBitsAndSet;
  }
}
