/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A29A8 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01A95FC (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpAleGetCredentialHandle @ 0x1C00E1786 (WfpAleGetCredentialHandle.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C0257712 (IPSecGetKeyModuleBlobOnConnection.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0267398 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C026BB38 (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v7 = a3 + 88;
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 192, 1, a2, a3 + 88);
    if ( !v3 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecGetIndexingIdInfoFromAleEndpt");
      if ( !a2
        || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection((__int64)SpinLock),
            (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
      {
        WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
      }
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt", 538LL);
  }
  return v3;
}
