/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddresses
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddresses(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  __int64 v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v7 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
  {
    ;
  }
  Ipv6pUpdateAutoConfiguredAddressesUnderLock(a1, a2, a3, a4, a5, a6, a7);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
