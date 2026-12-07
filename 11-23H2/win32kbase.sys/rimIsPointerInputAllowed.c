/*
 * XREFs of rimIsPointerInputAllowed
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimIsPointerInputAllowed(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 472) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 336);
  }
  if ( !*(_BYTE *)(SGDGetUserSessionState(a1) + 353)
    || (*(_DWORD *)(a1 + 184) & 0x2000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a1 + 472) + 360LL) & 0x4000) != 0 )
  {
    return 1;
  }
  return v1;
}
