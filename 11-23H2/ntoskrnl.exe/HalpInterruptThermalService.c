/*
 * XREFs of HalpInterruptThermalService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpInterruptThermalService()
{
  return ((__int64 (*)(void))HalpInterruptThermalServiceRoutine)();
}
