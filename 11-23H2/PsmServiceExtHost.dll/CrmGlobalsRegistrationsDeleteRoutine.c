/*
 * XREFs of CrmGlobalsRegistrationsDeleteRoutine
 * Callers:
 *     CrmGlobalsRegistrationRemoveAll
 * Callees:
 *     CrmRegistrationCleanup
 */

BOOLEAN __fastcall CrmGlobalsRegistrationsDeleteRoutine(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 32);
  CrmRegistrationCleanup((PRTL_SRWLOCK)(a1 - 32), 0);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
}
