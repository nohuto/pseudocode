/*
 * XREFs of DpiFdoLineInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoMessageInterruptRoutine
 */

__int64 __fastcall DpiFdoLineInterruptRoutine(__int64 a1, __int64 a2)
{
  return DpiFdoMessageInterruptRoutine(a1, a2, 0LL);
}
