/*
 * XREFs of VerifierKeLowerIrql
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierKeLowerIrql(__int64 a1)
{
  char *v1; // rbx
  char v2; // dl

  v1 = 0LL;
  v2 = a1;
  if ( (MmVerifierData & 1) != 0 )
  {
    v1 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a1);
  }
  LOBYTE(a1) = v2;
  ((void (__fastcall *)(__int64))pXdvKeLowerIrql)(a1);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v1);
  }
}
