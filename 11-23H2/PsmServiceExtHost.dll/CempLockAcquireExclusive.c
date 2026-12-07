/*
 * XREFs of CempLockAcquireExclusive
 * Callers:
 *     CrmGlobalsPeriodicNotifier
 * Callees:
 *     <none>
 */

DWORD __fastcall CempLockAcquireExclusive(__int64 a1)
{
  DWORD result; // eax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  result = GetCurrentThreadId();
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
