/*
 * XREFs of ExInitTraceLogging
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 ExInitTraceLogging()
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06790, 0LL, 0LL);
}
