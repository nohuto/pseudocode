/*
 * XREFs of HalpMcaClearError
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     HalpMcaProcessorBankClear
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaClearError(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  HalpMcaProcessorBankClear(a2, *(_DWORD *)(a1 + 36));
  result = HalpWheaWriteMsrStatus(a2, *(_DWORD *)(a1 + 36));
  _mm_mfence();
  return result;
}
