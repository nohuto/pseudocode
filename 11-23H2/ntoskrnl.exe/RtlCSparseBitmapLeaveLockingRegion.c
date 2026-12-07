/*
 * XREFs of RtlCSparseBitmapLeaveLockingRegion
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall RtlCSparseBitmapLeaveLockingRegion(unsigned __int8 *a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  bool v4; // zf
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9

  result = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(result + 48) )
  {
    v2 = *a1;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && (unsigned __int8)v2 <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v4 = ((unsigned int)result & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= result;
        if ( v4 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v2);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v4 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v4 )
    {
      result = (__int64)&CurrentThread->152;
      if ( *(_QWORD *)result != result )
      {
        return KiCheckForKernelApcDelivery();
      }
    }
  }
  return result;
}
