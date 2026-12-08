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
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  bool v6; // zf
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v9; // [rsp+30h] [rbp-28h] BYREF

  BitMapHeader.SizeOfBitMap = 16;
  *(&BitMapHeader.SizeOfBitMap + 1) = 0;
  memset(&v9, 0, sizeof(v9));
  BitMapHeader.Buffer = (unsigned int *)byte_140C69798;
  KeAcquireInStackQueuedSpinLock(&qword_140C69790, &v9);
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, 1u, 0);
  KxReleaseQueuedSpinLock((signed __int64)&v9);
  OldIrql = v9.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v9.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v5 = ~(unsigned __int16)(-1LL << (v9.OldIrql + 1));
      v6 = (v5 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v5;
      if ( v6 )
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
