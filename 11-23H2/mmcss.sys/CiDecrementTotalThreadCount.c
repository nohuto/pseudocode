/*
 * XREFs of CiDecrementTotalThreadCount
 * Callers:
 *     CiThreadCleanup
 *     CiThreadCreate
 * Callees:
 *     <none>
 */

void __fastcall CiDecrementTotalThreadCount(volatile signed __int32 *a1)
{
  _InterlockedDecrement(a1);
}
