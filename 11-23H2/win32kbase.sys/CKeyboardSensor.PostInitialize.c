/*
 * XREFs of ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CKeyboardProcessor@@SAJPEAPEAV1@@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKeyboardSensor::PostInitialize(CKeyboardSensor *this)
{
  struct CKeyboardProcessor **v1; // rdi
  __int64 v3; // rcx
  int Instance; // edi

  v1 = (struct CKeyboardProcessor **)((char *)this + 1344);
  if ( *((_QWORD *)this + 168) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 73);
  }
  Instance = CKeyboardProcessor::CreateInstance(v1);
  if ( Instance >= 0 && isInputVirtualizationEnabled(v3) )
  {
    CIVChannel::Initialize((CKeyboardSensor *)((char *)this + 1288));
  }
  return (unsigned int)Instance;
}
