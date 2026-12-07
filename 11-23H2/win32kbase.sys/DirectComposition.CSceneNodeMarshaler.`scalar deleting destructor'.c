/*
 * XREFs of ??_GCSceneNodeMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSceneNodeMarshaler@DirectComposition@@UEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

DirectComposition::CSceneNodeMarshaler *__fastcall DirectComposition::CSceneNodeMarshaler::`scalar deleting destructor'(
        DirectComposition::CSceneNodeMarshaler *this,
        char a2)
{
  DirectComposition::CSceneNodeMarshaler::~CSceneNodeMarshaler(this);
  if ( (a2 & 1) != 0 && this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
