/*
 * XREFs of RIMAbConfigureDeviceArbitration
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RIMAbConfigureDeviceArbitration(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = *(_DWORD *)(SGDGetUserSessionState(a1) + 524);
  if ( v2 < 4 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v1) + 436) = v2;
  }
  if ( *(_DWORD *)(SGDGetUserSessionState(v1) + 436) >= 4u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1002);
  }
}
