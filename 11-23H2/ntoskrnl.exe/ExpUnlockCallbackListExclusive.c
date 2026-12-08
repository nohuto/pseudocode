/*
 * XREFs of ExpUnlockCallbackListExclusive
 * Callers:
 *     ExCreateCallback
 *     ExpDeleteCallback
 * Callees:
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 */

void __fastcall ExpUnlockCallbackListExclusive(struct _KTHREAD *a1)
{
  ExReleasePushLockEx(&ExpCallbackListLock, 0LL);
  if ( a1->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
