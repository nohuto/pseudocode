/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState
 * Callers:
 *     IPSecSendSideAleProcessing
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPsecArePeerTokenIdentitiesSame
 *     IPsecArePeerTokensIdentical
 *     IPSecCopyTokenInfoFromAleEndpt
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, KSPIN_LOCK *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-69h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-41h]
  __int128 v13; // [rsp+68h] [rbp-31h]
  __int64 v14; // [rsp+78h] [rbp-21h]
  _BYTE v15[48]; // [rsp+80h] [rbp-19h] BYREF

  *a3 = 0;
  v4 = 0LL;
  *a4 = 0;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v4 = IPSecCopyTokenInfoFromAleEndpt(a2, (__int64)v15, 0, 1, (__int64)v11);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(a2, &LockHandle, (__int64)"IPSecSetAleIPSecOutboundSecIdentityState");
      if ( !IPsecArePeerTokensIdentical((__int64)v11, a1 + 224) )
      {
        if ( !(unsigned int)IPsecArePeerTokenIdentitiesSame((__int64)v11, a1 + 224) )
        {
          *a4 = 1;
        }
        v4 = WfpAleSetOrClearPeerTokenInformation((__int64)a2, *(_DWORD *)(a1 + 232), *(_QWORD *)(a1 + 240));
        if ( !v4 )
        {
          *a3 = 1;
        }
      }
      AleReleaseEndpointLock((__int64)a2, &LockHandle);
    }
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecSetAleIPSecOutboundSecIdentityState", 396LL);
    }
  }
  return v4;
}
