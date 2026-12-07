/*
 * XREFs of CKeyboardSensor_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CKeyboardSensor@@SAJPEAPEAV1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKeyboardSensor_CreateInstance(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 12672) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 310);
  }
  v3 = SGDGetUserSessionState(v1);
  if ( (int)CKeyboardSensor::CreateInstance((struct CKeyboardSensor **)(v3 + 12672)) >= 0 )
  {
    return *(_QWORD *)(SGDGetUserSessionState(v4) + 12672);
  }
  return v2;
}
