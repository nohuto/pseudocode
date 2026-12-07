/*
 * XREFs of ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseProcessor@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     isInputVirtualizationEnabled
 */

void __fastcall CMouseSensor::PreUninitialize(CMouseSensor *this)
{
  char *v2; // rdi

  if ( isInputVirtualizationEnabled((__int64)this) )
  {
    CIVChannel::Uninitialize((CMouseSensor *)((char *)this + 1288));
  }
  v2 = (char *)*((_QWORD *)this + 168);
  if ( v2 )
  {
    CMouseProcessor::~CMouseProcessor(*((CMouseProcessor **)this + 168));
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
  }
  *((_QWORD *)this + 168) = 0LL;
}
