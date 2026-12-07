/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress
 * Callers:
 *     IpNlpReferenceLocalAddress
 *     IpNlpValidateLocalAddress
 *     TcpGetConnectionObject
 *     UdpSendMessages
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(char *a1, unsigned int *a2, char **a3)
{
  __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 1664), &LockHandle);
  while ( *(_DWORD *)(v3 + 1672) )
  {
    ;
  }
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
