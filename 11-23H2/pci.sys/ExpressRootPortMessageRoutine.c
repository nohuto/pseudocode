/*
 * XREFs of ExpressRootPortMessageRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortInterruptRoutine
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  return ExpressRootPortInterruptRoutine(a1, a2);
}
