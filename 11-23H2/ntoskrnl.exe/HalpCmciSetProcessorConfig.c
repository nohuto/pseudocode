/*
 * XREFs of HalpCmciSetProcessorConfig
 * Callers:
 *     HalpCmciInitProcessor
 *     HalpDisableCmciOnProcessor
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpCmciSetProcessorConfigIntel
 *     HalpGetCpuVendor
 */

unsigned __int8 __fastcall HalpCmciSetProcessorConfig(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 result; // al

  result = HalpGetCpuVendor();
  if ( result == 2 )
  {
    return HalpCmciSetProcessorConfigIntel(a1, a2, a3);
  }
  if ( result == 1 )
  {
    return HalpCmciSetProcessorConfigAMD(a1, a2, a3);
  }
  return result;
}
