/*
 * XREFs of IppFindOrCreateLocalEphemeralAddress @ 0x1C018B854
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     IpNlpReferenceLocalAddress @ 0x1C004AFD0 (IpNlpReferenceLocalAddress.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     IpNlpValidateLocalAddress @ 0x1C00CFFE0 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018B974 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddress(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 1664), &LockHandle);
  while ( *(_DWORD *)(v2 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
