/*
 * XREFs of CTouchpadAcceleration_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CTouchpadAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CDeviceAcceleration *__fastcall CTouchpadAcceleration_CreateInstance(__int64 a1)
{
  int v1; // ebx
  struct CDeviceAcceleration *v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 16032) )
  {
    LODWORD(v3) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 716);
  }
  v3 = 0LL;
  CTouchpadAcceleration::CreateInstance(&v3, v1);
  return v3;
}
