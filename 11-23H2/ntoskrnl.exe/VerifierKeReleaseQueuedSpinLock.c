/*
 * XREFs of VerifierKeReleaseQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierKeReleaseQueuedSpinLock(__int64 a1, char a2)
{
  char *v2; // rbx
  __int64 v3; // r9

  v2 = 0LL;
  v3 = a1;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v2 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2);
  }
  ((void (__fastcall *)(__int64))pXdvKeReleaseQueuedSpinLock)(v3);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v2);
  }
}
