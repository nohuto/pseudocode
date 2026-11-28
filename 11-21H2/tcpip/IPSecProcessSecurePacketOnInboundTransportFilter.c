/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0257054
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0159708 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016157C (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0196300 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01996DC (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0257364 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02577C8 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  __int64 v6; // rsi
  bool v10; // zf
  int v11; // r12d
  int v12; // r8d
  __int64 updated; // rdi
  __int64 v14; // rdx
  int v16; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v6 = a6;
  LODWORD(a6) = 0;
  v10 = (*(_DWORD *)v6 & 0x400) == 0;
  v11 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    _InterlockedIncrement(&dword_1C0214E9C);
    v12 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v12);
    goto LABEL_18;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(v6, (__int64)SpinLock, a3);
  if ( updated )
    goto LABEL_19;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v11, a2, a4, (_DWORD)SpinLock, v6);
  if ( updated )
    goto LABEL_19;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, SpinLock, v6, &a6);
  if ( updated )
    goto LABEL_19;
  v14 = *(_QWORD *)(v6 + 8);
  if ( (*(_DWORD *)(v14 + 504) & 0x40000000) == 0 )
    goto LABEL_21;
  if ( !SpinLock )
  {
    v12 = -1070202872;
    goto LABEL_3;
  }
  if ( SpinLock[31] )
  {
LABEL_21:
    updated = WfpAleUpdateEndpointSaIds(
                (__int64)SpinLock,
                *(_QWORD *)(v14 + 320),
                *(_QWORD *)(v14 + 288),
                (_OWORD *)(v14 + 920));
    if ( updated )
      goto LABEL_19;
    IPSecSetAleIPSecInboundSecurityState(v6, (unsigned int)a6, a3, (__int64)SpinLock);
    *(_DWORD *)v6 |= 0x10u;
    v16 = *(_DWORD *)v6;
    if ( SpinLock )
    {
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 50, 0xFFFFF7FF);
      v16 = *(_DWORD *)v6;
    }
    if ( (v16 & 8) == 0 )
      _InterlockedIncrement64(&qword_1C0214ED8);
    return updated;
  }
  AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecProcessSecurePacketOnInboundTransportFilter");
  updated = WfpAleSetOrClearPeerTokenInformation(
              (__int64)SpinLock,
              *(_DWORD *)(*(_QWORD *)(v6 + 8) + 232LL),
              *(_QWORD *)(*(_QWORD *)(v6 + 8) + 240LL));
  if ( updated )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids,
        SpinLock);
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x800u);
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
LABEL_18:
  if ( updated )
LABEL_19:
    WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter");
  return updated;
}
