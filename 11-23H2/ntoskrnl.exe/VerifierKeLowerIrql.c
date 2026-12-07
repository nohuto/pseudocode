/*
 * XREFs of VerifierKeLowerIrql
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierKeLowerIrql(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char v5; // dl

  v4 = 0LL;
  v5 = a1;
  if ( (MmVerifierData & 1) != 0 )
  {
    v4 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a1, a3, a4);
  }
  LOBYTE(a1) = v5;
  ((void (__fastcall *)(__int64))pXdvKeLowerIrql)(a1);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v4);
  }
}
