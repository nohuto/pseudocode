/*
 * XREFs of IppGetNextHopFromPath @ 0x1C0068974
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppRateLimitIcmp @ 0x1C0068030 (IppRateLimitIcmp.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00C3CC0 (IpNlpGetNextHopFromPath.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0178388 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNextHopFromPath(_QWORD *a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r14
  unsigned int LockArray_high; // ebp
  __int64 v5; // rbx
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = **(_QWORD **)(*a1 + 8LL) + 768LL;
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
  v6 = a1[21];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1LL);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v3);
  return v6;
}
