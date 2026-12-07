/*
 * XREFs of ?CurIndexName@InputTraceLogging@@CAPEBDI@Z
 * Callers:
 *     ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const char *__fastcall InputTraceLogging::CurIndexName(unsigned int a1)
{
  if ( a1 < 0x13 )
  {
    return `InputTraceLogging::CurIndexName'::`2'::typenames[a1];
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4499);
  return "ERROR BAD INDEX";
}
