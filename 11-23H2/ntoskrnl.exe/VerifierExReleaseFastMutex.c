/*
 * XREFs of VerifierExReleaseFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierExReleaseFastMutex(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // r9

  v3 = 0LL;
  LOBYTE(a2) = *(_BYTE *)(a1 + 48);
  v4 = a1;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v3 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2, a3, a1);
  }
  ((void (__fastcall *)(__int64, __int64))pXdvExReleaseFastMutex)(v4, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v3);
  }
}
