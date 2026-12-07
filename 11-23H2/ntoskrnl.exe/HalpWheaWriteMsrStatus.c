/*
 * XREFs of HalpWheaWriteMsrStatus
 * Callers:
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorUncorrectedAMD
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaWriteMsrStatus(__int64 a1, int a2)
{
  __int64 v4; // rdx

  if ( HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
  {
    v4 = (unsigned int)(16 * a2 - 1073733631);
  }
  else
  {
    v4 = (unsigned int)(4 * a2 + 1025);
  }
  return HalpWheaWriteMsr(a1, v4, 0LL);
}
