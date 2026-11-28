/*
 * XREFs of IppValidatePath @ 0x1C005C304
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IpNlpQueryPathInformation @ 0x1C005C220 (IpNlpQueryPathInformation.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00CED90 (IpNlpGetNextHopFromPath.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C0079840 (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(*(_QWORD *)v3 + 20LL) != *((_DWORD *)a1 + 6) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1, v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
