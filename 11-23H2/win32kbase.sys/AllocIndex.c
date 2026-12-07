/*
 * XREFs of AllocIndex
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall AllocIndex(__int64 a1)
{
  if ( *(_DWORD *)SGDGetUserSessionState(a1) != gServiceSessionId || gServiceSessionId )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2119);
  }
  if ( *((_DWORD *)gpxsGlobals + 8) )
  {
    return 3221226768LL;
  }
  else
  {
    return PsTlsAlloc((__int64)lambda_b5ab72610ca6305d588698d100652821_::_lambda_invoker_cdecl__void___, 0x40000000LL);
  }
}
