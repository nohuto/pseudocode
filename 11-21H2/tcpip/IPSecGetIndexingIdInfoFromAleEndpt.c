/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C025BE80
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0194B48 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019B4B4 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019B5A4 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpAleGetCredentialHandle @ 0x1C0199E7C (WfpAleGetCredentialHandle.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C025BD38 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C0260914 (IPSecCopyKeyModuleBlob.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C0260A38 (IPSecGetKeyModuleBlobOnConnection.c)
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
    if ( v3 )
      goto LABEL_7;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecGetIndexingIdInfoFromAleEndpt");
    if ( !a2
      || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(SpinLock),
          (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
    {
      WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v3 )
LABEL_7:
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt");
  }
  return v3;
}
