/*
 * XREFs of IppFindOrCreateLocalMulticastAddress @ 0x1C008D1F8
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C017D3B0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddress(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int LocalMulticastAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 392), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalMulticastAddressUnderLock;
}
