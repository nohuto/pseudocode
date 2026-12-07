/*
 * XREFs of EnableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EnableUserkTraceLogging()
{
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C035A1B8, 0LL, 0LL);
  TlgRegisterAggregateProviderEx();
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
           (char *)&dword_1C035F0A0,
           (__int64)InputCoreProviderCallback,
           0LL);
}
