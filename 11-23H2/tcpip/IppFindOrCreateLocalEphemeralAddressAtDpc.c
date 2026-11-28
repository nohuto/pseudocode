/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C018C644
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018C6D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressAtDpc(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 1664), &LockHandle);
  while ( *(_DWORD *)(v2 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
