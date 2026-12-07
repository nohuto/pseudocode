/*
 * XREFs of TraceLoggingRegister_EtwRegister_EtwSetInformation
 * Callers:
 *     CcInitializeTelemetry
 *     sub_140822DA4
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TraceLoggingRegister_EtwRegister_EtwSetInformation(char *a1)
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1, 0LL, 0LL);
}
