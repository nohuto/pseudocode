/*
 * XREFs of ?Release@CAnimationTimeList@DirectComposition@@QEAAKXZ
 * Callers:
 *     ??1CAnimationMarshaler@DirectComposition@@UEAA@XZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ClearAnimationTimeList@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?UpdateAnimationTimeState@CAnimationMarshaler@DirectComposition@@IEAAX_K@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

__int64 __fastcall DirectComposition::CAnimationTimeList::Release(DirectComposition::CAnimationTimeList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return v1;
}
