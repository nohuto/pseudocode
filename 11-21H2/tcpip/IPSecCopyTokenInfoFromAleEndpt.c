/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x1C025BD38
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0194E28 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02577C8 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C025BE80 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleGetMyUserLuid @ 0x1C0161354 (WfpAleGetMyUserLuid.c)
 *     WfpAleGetPeerTokenInformation @ 0x1C0161408 (WfpAleGetPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(PKSPIN_LOCK SpinLock, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 PeerTokenInformation; // rdi
  __int64 MyUserLuid; // rax
  unsigned int *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int *v17; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  v17 = 0LL;
  PeerTokenInformation = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && (SpinLock[6] & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid(SpinLock, (_QWORD *)(a5 + 24));
    PeerTokenInformation = MyUserLuid;
    if ( MyUserLuid )
    {
      WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt");
      return PeerTokenInformation;
    }
    *(_DWORD *)(a5 + 32) |= 3u;
  }
  if ( a4 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecCopyTokenInfoFromAleEndpt");
    PeerTokenInformation = WfpAleGetPeerTokenInformation((__int64)SpinLock, &v17);
    if ( PeerTokenInformation )
    {
      PeerTokenInformation = 0LL;
    }
    else
    {
      v11 = v17;
      if ( *v17 )
      {
        do
        {
          v12 = *((_QWORD *)v11 + 1);
          v13 = 32LL * v5;
          v14 = v5++;
          v15 = 3 * v14;
          *(_OWORD *)(a2 + 8 * v15) = *(_OWORD *)(v13 + v12);
          *(_QWORD *)(a2 + 8 * v15 + 16) = *(_QWORD *)(v13 + v12 + 16);
        }
        while ( v5 < *v11 );
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *v11;
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  return PeerTokenInformation;
}
