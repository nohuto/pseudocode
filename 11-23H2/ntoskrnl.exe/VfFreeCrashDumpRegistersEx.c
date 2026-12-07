/*
 * XREFs of VfFreeCrashDumpRegistersEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VfFreeCrashDumpRegistersEx()
{
  return ((__int64 (*)(void))pXdvHalDmaFreeCrashDumpRegistersEx)();
}
