/*
 * XREFs of HalpMcaProcessorBankConfig
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMcaProcessorBankConfigAmd
 */

unsigned __int8 __fastcall HalpMcaProcessorBankConfig(__int64 a1, int a2)
{
  unsigned __int8 result; // al

  result = HalpGetCpuVendor();
  if ( result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      return HalpMcaProcessorBankConfigAmd(a1, a2);
    }
  }
  return result;
}
