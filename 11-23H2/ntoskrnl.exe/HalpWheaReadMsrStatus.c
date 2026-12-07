/*
 * XREFs of HalpWheaReadMsrStatus
 * Callers:
 *     HalpMcaProcessorBankClear
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 * Callees:
 *     _guard_dispatch_icall
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaReadMsrStatus(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx

  if ( HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
  {
    v6 = (unsigned int)(16 * a2 - 1073733631);
  }
  else
  {
    v6 = (unsigned int)(4 * a2 + 1025);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))HalpWheaReadMsr)(a1, v6, a3);
}
