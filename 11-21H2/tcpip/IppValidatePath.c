/*
 * XREFs of IppValidatePath @ 0x1C0178A2C
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00C3CC0 (IpNlpGetNextHopFromPath.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(*(_QWORD *)v3 + 20LL) != *(_DWORD *)(a1 + 24) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &LockHandle);
    IppValidatePathUnderLock(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
