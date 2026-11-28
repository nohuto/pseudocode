/*
 * XREFs of IppGetNextHopFromPath @ 0x1C004AB7C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IpNlpQueryPathInformation @ 0x1C005C220 (IpNlpQueryPathInformation.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00CED90 (IpNlpGetNextHopFromPath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppRateLimitIcmp @ 0x1C00E0954 (IppRateLimitIcmp.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186DD4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppInspectBuildHeaders @ 0x1C0189090 (IppInspectBuildHeaders.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetNextHopFromPathUnderLock @ 0x1C004AC4C (IppGetNextHopFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r14
  unsigned int LockArray_high; // ebp
  __int64 v5; // rbx
  __int64 NextHopFromPathUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = ((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + v2));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + v2));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + v2));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(a1);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v3);
  return NextHopFromPathUnderLock;
}
