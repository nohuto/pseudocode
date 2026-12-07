/*
 * XREFs of ??1CCursorClip@@AEAA@XZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CCursorClip::~CCursorClip(CCursorClip *this)
{
  char *v1; // rdx

  v1 = (char *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
  }
  CCursorClip::DeadzoneJumping::Cleanup((char **)this + 35);
}
