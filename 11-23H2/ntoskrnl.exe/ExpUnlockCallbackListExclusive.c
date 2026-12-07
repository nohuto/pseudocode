/*
 * XREFs of ExpUnlockCallbackListExclusive
 * Callers:
 *     ExCreateCallback
 *     ExpDeleteCallback
 * Callees:
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 */

void __fastcall ExpUnlockCallbackListExclusive(__int64 a1)
{
  ExReleasePushLockEx(&ExpCallbackListLock, 0LL);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
