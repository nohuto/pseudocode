/*
 * XREFs of HalpPowerSetRebootHandler
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpPowerSetRebootHandler(__int64 a1)
{
  return _InterlockedExchange64((volatile __int64 *)&HalpRebootHandler, a1);
}
