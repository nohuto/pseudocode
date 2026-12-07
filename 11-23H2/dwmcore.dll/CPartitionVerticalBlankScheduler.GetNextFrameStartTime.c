/*
 * XREFs of ?GetNextFrameStartTime@CPartitionVerticalBlankScheduler@@UEBA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSmoothedDuration@CPartitionVerticalBlankScheduler@@UEBA_KXZ
 */

unsigned __int64 __fastcall CPartitionVerticalBlankScheduler::GetNextFrameStartTime(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  return *(_QWORD *)(*((_QWORD *)this + 526) + 64LL)
       + CPartitionVerticalBlankScheduler::GetSmoothedDuration(this, a2, a3, a4);
}
