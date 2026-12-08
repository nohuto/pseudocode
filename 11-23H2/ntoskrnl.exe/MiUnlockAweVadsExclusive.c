/*
 * XREFs of MiUnlockAweVadsExclusive
 * Callers:
 *     MiAweViewInserter
 *     MiCloneVads
 *     MiCreateProcessDefaultAweInfo
 *     MiRemoveUserPhysicalPagesView
 *     MmSetGraphicsPtes
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAweVadsExclusive(struct _KTHREAD *a1)
{
  ExReleaseAutoExpandPushLockExclusive(a1->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 392, 0LL);
  if ( a1->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
