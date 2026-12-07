/*
 * XREFs of ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     isInputVirtualizationEnabled
 */

void __fastcall CKeyboardSensor::PreUninitialize(CKeyboardSensor *this)
{
  char *v2; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v3; // rcx

  if ( isInputVirtualizationEnabled((__int64)this) )
  {
    CIVChannel::Uninitialize((CKeyboardSensor *)((char *)this + 1288));
  }
  v2 = (char *)*((_QWORD *)this + 168);
  if ( v2 )
  {
    v3 = gpLeakTrackingAllocator;
    *(_QWORD *)v2 = &CBaseProcessor::`vftable';
    NSInstrumentation::CLeakTrackingAllocator::Free(v3, v2);
  }
  *((_QWORD *)this + 168) = 0LL;
}
