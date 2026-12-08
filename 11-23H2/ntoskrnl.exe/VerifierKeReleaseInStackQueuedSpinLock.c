/*
 * XREFs of VerifierKeReleaseInStackQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierKeReleaseInStackQueuedSpinLock(__int64 a1)
{
  char *v1; // rbx
  __int64 v2; // r9

  v1 = 0LL;
  v2 = a1;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v1 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), *(_BYTE *)(a1 + 16));
  }
  ((void (__fastcall *)(__int64))pXdvKeReleaseInStackQueuedSpinLock)(v2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v1);
  }
}
