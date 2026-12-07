/*
 * XREFs of HalpPmTimerQueryCounterMemory
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpPmTimerQueryCounterMemory(__int64 a1)
{
  return **(unsigned int **)(a1 + 8);
}
