/*
 * XREFs of FlpGetFirstClientInterface @ 0x1C009D490
 * Callers:
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 *     FlPktMonRegisterProvider @ 0x1C01BB66C (FlPktMonRegisterProvider.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01C11A0 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x1C009D518 (FlpGetNextClientInterface.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 168), a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return FlpGetNextClientInterface(a1, a2);
}
