/*
 * XREFs of MiLockAwePagesExclusive
 * Callers:
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

ULONG __fastcall MiLockAwePagesExclusive(__int64 a1, struct _KTHREAD *a2)
{
  --a2->SpecialApcDisable;
  return ExAcquireAutoExpandPushLockExclusive(a1 + 64, 0LL);
}
