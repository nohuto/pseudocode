/*
 * XREFs of VerifierKeInitializeTimer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VerifierKeInitializeTimer(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))pXdvKeInitializeTimerEx)(a1, 0LL);
}
