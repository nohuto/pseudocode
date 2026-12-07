/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleUpdateEndpointSaIds
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_q
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int16 *a2,
        __int64 a3,
        __int64 *a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  unsigned int v9; // r12d
  bool v10; // zf
  int v11; // r8d
  __int64 updated; // rdi
  __int64 v14; // rdx
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v15 = 0;
  v9 = a1;
  v10 = (*(_DWORD *)a6 & 0x400) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    _InterlockedIncrement(&dword_1C021E5BC);
    v11 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, "IPSecProcessSecurePacketOnInboundTransportFilter", v11);
    goto LABEL_4;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, (__int64)SpinLock);
  if ( updated )
  {
    goto LABEL_4;
  }
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v9, a2, a4, (__int64)SpinLock, a6);
  if ( updated )
  {
    goto LABEL_4;
  }
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket((__int64)a2, a3, (__int64)SpinLock, a6, &v15);
  if ( updated )
  {
    goto LABEL_4;
  }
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x21u,
            (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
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
    {
      WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter", 3957LL);
    }
    return updated;
  }
  IPSecSetAleIPSecInboundSecurityState(a6, v15, a3, (__int64)SpinLock);
  *(_DWORD *)a6 |= 0x10u;
  if ( SpinLock )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 50, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)a6 & 8) == 0 )
  {
    _InterlockedIncrement64(&qword_1C021E5F8);
  }
  return updated;
}
