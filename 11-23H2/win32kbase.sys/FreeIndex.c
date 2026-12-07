/*
 * XREFs of FreeIndex
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

PVOID __fastcall FreeIndex(__int64 a1)
{
  PVOID result; // rax

  if ( *(_DWORD *)SGDGetUserSessionState(a1) != gServiceSessionId || gServiceSessionId )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2139);
  }
  PsTlsFree(*((unsigned int *)gpxsGlobals + 8));
  result = gpxsGlobals;
  *((_DWORD *)gpxsGlobals + 8) = 0;
  return result;
}
