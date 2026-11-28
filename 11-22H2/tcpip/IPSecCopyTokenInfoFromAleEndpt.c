/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x1C0266368
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01A1F08 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02664C0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpAleGetMyUserLuid @ 0x1C016F6E0 (WfpAleGetMyUserLuid.c)
 *     WfpAleGetPeerTokenInformation @ 0x1C016F7B0 (WfpAleGetPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(PKSPIN_LOCK SpinLock, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 MyUserLuid; // rdi
  unsigned int *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int *v16; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  v16 = 0LL;
  MyUserLuid = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && (SpinLock[6] & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid(SpinLock, (_QWORD *)(a5 + 24));
    if ( MyUserLuid )
      goto LABEL_12;
    *(_DWORD *)(a5 + 32) |= 3u;
  }
  if ( a4 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecCopyTokenInfoFromAleEndpt");
    MyUserLuid = WfpAleGetPeerTokenInformation((__int64)SpinLock, &v16);
    if ( MyUserLuid )
    {
      MyUserLuid = 0LL;
    }
    else
    {
      v10 = v16;
      if ( *v16 )
      {
        do
        {
          v11 = *((_QWORD *)v10 + 1);
          v12 = 32LL * v5;
          v13 = v5++;
          v14 = 3 * v13;
          *(_OWORD *)(a2 + 8 * v14) = *(_OWORD *)(v12 + v11);
          *(_QWORD *)(a2 + 8 * v14 + 16) = *(_QWORD *)(v12 + v11 + 16);
        }
        while ( v5 < *v10 );
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *v10;
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    return MyUserLuid;
  }
LABEL_12:
  if ( MyUserLuid )
    WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt", 482LL);
  return MyUserLuid;
}
