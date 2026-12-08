/*
 * XREFs of MiLockAweVadsExclusive
 * Callers:
 *     MiAweViewInserter
 *     MiCloneVads
 *     MiCreateProcessDefaultAweInfo
 *     MiRemoveUserPhysicalPagesView
 *     MmSetGraphicsPtes
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

ULONG __fastcall MiLockAweVadsExclusive(struct _KTHREAD *a1)
{
  unsigned __int64 v2; // rcx

  v2 = a1->ApcState.Process[1].ActiveProcessors.StaticBitmap[28];
  --a1->SpecialApcDisable;
  return ExAcquireAutoExpandPushLockExclusive(v2 + 392, 0LL);
}
