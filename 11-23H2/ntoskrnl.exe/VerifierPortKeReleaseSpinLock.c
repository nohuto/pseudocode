/*
 * XREFs of VerifierPortKeReleaseSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierPortKeReleaseSpinLock(__int64 a1, char a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // r9

  v3 = 0LL;
  v4 = a1;
  if ( (MmVerifierData & 1) != 0 )
  {
    v3 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2, a3, a1);
  }
  ((void (__fastcall *)(__int64))pXdvKeReleaseSpinLock)(v4);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v3);
  }
}
