/*
 * XREFs of TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C02406D0
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C023E17C (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 __fastcall TraceLoggingRegister_EtwRegister_EtwSetInformation(char *a1)
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1, 0LL, 0LL);
}
