/*
 * XREFs of ??_GCHidInput@@UEAAPEAXI@Z
 * Callers:
 *     CHidInput_Destroy
 *     CKeyboardSensor_Destroy
 *     CMouseSensor_Destroy
 * Callees:
 *     ??1CRIMBase@@UEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

CHidInput *__fastcall CHidInput::`scalar deleting destructor'(CHidInput *this, char a2)
{
  *(_QWORD *)this = &CBaseInput::`vftable';
  CRIMBase::~CRIMBase(this);
  if ( (a2 & 1) != 0 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
