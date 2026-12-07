/*
 * XREFs of PfInitializeTraceLogging
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PfInitializeTraceLogging()
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C03008, 0LL, 0LL);
}
