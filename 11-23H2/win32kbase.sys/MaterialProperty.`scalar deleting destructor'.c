/*
 * XREFs of ??_GMaterialProperty@@QEAAPEAXI@Z
 * Callers:
 *     DCompositionSessionUninitialize
 *     FindOrCreateMaterialProperty
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

MaterialProperty *__fastcall MaterialProperty::`scalar deleting destructor'(MaterialProperty *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  return this;
}
