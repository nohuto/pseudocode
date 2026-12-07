/*
 * XREFs of LdrpDereferenceEnclave
 * Callers:
 *     LdrDeleteEnclave
 *     LdrGetProcedureAddressForCaller
 *     LdrInitializeEnclave
 *     LdrIsEnclaveAddress
 *     LdrLoadEnclaveModule
 *     LdrpDeleteEnclave
 *     LdrpIssueEnclaveCall
 *     LdrpObtainLockedEnclave
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall LdrpDereferenceEnclave(PVOID BaseAddress)
{
  LOGICAL result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 15, 0xFFFFFFFF);
  if ( result == 1 )
  {
    RtlFreeHeap(LdrpHeap, 0, *((PVOID *)BaseAddress + 14));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
