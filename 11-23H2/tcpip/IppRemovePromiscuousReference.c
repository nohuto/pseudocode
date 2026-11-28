/*
 * XREFs of IppRemovePromiscuousReference @ 0x1C0096094
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     IppUpdateFlPacketFilter @ 0x1C0180648 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 432), 0xFFFFFFFF) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 26);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(a1 + 400) )
      ;
    if ( (*(_DWORD *)(a1 + 436))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
