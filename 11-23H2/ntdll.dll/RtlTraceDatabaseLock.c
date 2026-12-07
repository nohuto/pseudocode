/*
 * XREFs of RtlTraceDatabaseLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 */

NTSTATUS __fastcall RtlTraceDatabaseLock(__int64 a1)
{
  NTSTATUS result; // eax

  result = RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
