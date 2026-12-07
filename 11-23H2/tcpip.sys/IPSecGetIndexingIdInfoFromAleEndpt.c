/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt
 * Callers:
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecCopyKeyModuleBlob
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetKeyModuleBlobOnConnection
 *     WfpAleGetCredentialHandle
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  PVOID **v7; // r14
  unsigned int *KeyModuleBlobOnConnection; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v7 = (PVOID **)(a3 + 88);
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 192, 1, a2, a3 + 88);
    if ( !v3 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecGetIndexingIdInfoFromAleEndpt");
      if ( !a2
        || (KeyModuleBlobOnConnection = (unsigned int *)IPSecGetKeyModuleBlobOnConnection((__int64)SpinLock),
            (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
      {
        WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
      }
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
    if ( v3 )
    {
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt", 538LL);
    }
  }
  return v3;
}
