/*
 * XREFs of ??_ECSolidColorLegacyMilBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBaseAnimationMarshaler@DirectComposition@@WBA@EAAPEAXI@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

DirectComposition::CSolidColorLegacyMilBrushMarshaler *__fastcall DirectComposition::CSolidColorLegacyMilBrushMarshaler::`vector deleting destructor'(
        DirectComposition::CSolidColorLegacyMilBrushMarshaler *this,
        char a2)
{
  if ( (a2 & 1) != 0 && this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
