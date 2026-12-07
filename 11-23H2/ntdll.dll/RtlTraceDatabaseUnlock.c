/*
 * XREFs of RtlTraceDatabaseUnlock
 * Callers:
 *     <none>
 * Callees:
 *     RtlLeaveCriticalSection
 */

NTSTATUS __fastcall RtlTraceDatabaseUnlock(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
}
