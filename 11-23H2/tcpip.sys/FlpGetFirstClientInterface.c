/*
 * XREFs of FlpGetFirstClientInterface
 * Callers:
 *     FlpDisableIsolationConfiguration
 *     FlPktMonRegisterProvider
 *     FlPnpEvent
 *     FlStatus
 * Callees:
 *     FlpGetNextClientInterface
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
  {
    ;
  }
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 168), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
