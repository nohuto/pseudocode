/*
 * XREFs of IppValidatePath
 * Callers:
 *     IpNlpGetNextHopFromPath
 *     IpNlpQueryPathInformation
 *     IppSendDatagramsCommon
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeConnect
 * Callees:
 *     IppValidatePathUnderLock
 *     RtlAcquireScalableWriteLock
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
