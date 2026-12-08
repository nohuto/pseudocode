/*
 * XREFs of MiUnlockAwePagesExclusive
 * Callers:
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAwePagesExclusive(__int64 a1, struct _KTHREAD *a2)
{
  ExReleaseAutoExpandPushLockExclusive(a1 + 64, 0LL);
  if ( a2->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
