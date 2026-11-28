/*
 * XREFs of IppAddPromiscuousReference @ 0x1C00AAF28
 * Callers:
 *     IpNlpInheritSessionInfo @ 0x1C004CD40 (IpNlpInheritSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     IppAddFlPromiscuousReference @ 0x1C01702D4 (IppAddFlPromiscuousReference.c)
 */

__int64 __fastcall IppAddPromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 432)) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 25);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(a1 + 400) )
      ;
    v4 = IppAddFlPromiscuousReference(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
