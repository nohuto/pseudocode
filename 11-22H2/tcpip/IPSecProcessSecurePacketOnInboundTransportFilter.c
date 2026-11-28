/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02615C0
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C025F42C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0167D7C (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016F924 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A33E0 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A6988 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02618C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  int v9; // r12d
  bool v10; // zf
  int v11; // r8d
  __int64 updated; // rdi
  __int64 v14; // rdx
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v15 = 0;
  v9 = a1;
  v10 = (*(_DWORD *)a6 & 0x400) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    _InterlockedIncrement(&dword_1C021D5FC);
    v11 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v11);
    goto LABEL_4;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, (__int64)SpinLock);
  if ( updated )
    goto LABEL_4;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v9, a2, a4, (_DWORD)SpinLock, a6);
  if ( updated )
    goto LABEL_4;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, SpinLock, a6, &v15);
  if ( updated )
    goto LABEL_4;
  v14 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v14 + 504) & 0x40000000) != 0 )
  {
    if ( !SpinLock )
    {
      v11 = -1070202872;
      goto LABEL_3;
    }
    if ( !SpinLock[31] )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecProcessSecurePacketOnInboundTransportFilter");
      updated = WfpAleSetOrClearPeerTokenInformation(
                  (__int64)SpinLock,
                  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 232LL),
                  *(_QWORD *)(*(_QWORD *)(a6 + 8) + 240LL));
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids,
            SpinLock);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x800u);
      }
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      goto LABEL_4;
    }
  }
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(v14 + 320),
              *(_QWORD *)(v14 + 288),
              (_OWORD *)(v14 + 920));
  if ( updated )
  {
LABEL_4:
    if ( updated )
      WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter", 3916LL);
    return updated;
  }
  IPSecSetAleIPSecInboundSecurityState(a6, v15, a3, (__int64)SpinLock);
  *(_DWORD *)a6 |= 0x10u;
  if ( SpinLock )
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 50, 0xFFFFF7FF);
  if ( (*(_DWORD *)a6 & 8) == 0 )
    _InterlockedIncrement64(&qword_1C021D638);
  return updated;
}
