/*
 * XREFs of VfAllocateCrashDumpRegistersEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfDisableHalVerifier
 */

__int64 __fastcall VfAllocateCrashDumpRegistersEx(__int64 a1)
{
  if ( KeGetCurrentIrql() == 15 )
  {
    VfDisableHalVerifier();
  }
  return ((__int64 (__fastcall *)(__int64))pXdvHalDmaAllocateCrashDumpRegistersEx)(a1);
}
