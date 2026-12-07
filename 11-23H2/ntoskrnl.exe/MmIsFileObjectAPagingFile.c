/*
 * XREFs of MmIsFileObjectAPagingFile
 * Callers:
 *     FsRtlIsSystemPagingFile
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall MmIsFileObjectAPagingFile(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v8; // edx
  bool v9; // zf

  v2 = 0;
  v3 = ExAcquireSpinLockShared(&dword_140C69708);
  v4 = (_QWORD *)qword_140C69700;
  if ( qword_140C69700 )
  {
    do
    {
      if ( a1 >= *(v4 - 25) )
      {
        if ( a1 <= *(v4 - 25) )
        {
          break;
        }
        v4 = (_QWORD *)v4[1];
      }
      else
      {
        v4 = (_QWORD *)*v4;
      }
    }
    while ( v4 );
    if ( v4 )
    {
      v2 = 1;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140C69708);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v3 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  return v2;
}
