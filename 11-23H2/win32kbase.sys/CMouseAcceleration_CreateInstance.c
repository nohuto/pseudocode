/*
 * XREFs of CMouseAcceleration_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CMouseAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CDeviceAcceleration *__fastcall CMouseAcceleration_CreateInstance(__int64 a1)
{
  unsigned int v1; // ebx
  struct CDeviceAcceleration *v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 16008) )
  {
    LODWORD(v3) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 703);
  }
  v3 = 0LL;
  CMouseAcceleration::CreateInstance(&v3, v1);
  return v3;
}
