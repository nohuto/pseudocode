/*
 * XREFs of IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C017E1DC
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C017D8E0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppStartRouterDiscovery @ 0x1C0095450 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  if ( *(_DWORD *)(a1 + 48) == 5 && (*(_BYTE *)(v1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface((PVOID)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return 0LL;
}
