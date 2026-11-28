/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1C01A2DA0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C005C0C8 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0061D20 (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C01A3960 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00BADB0 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C016FDFC (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A238C (IPsecDestroyAleDiscardState.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A7344 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02566AE (IPSecGetSaFromInboundContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1C025CDFC (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaUDPESP @ 0x1C025CE24 (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _OWORD *v9; // rdx
  _DWORD *v10; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v8 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecPopulateAleDiscardState", -1073741823);
LABEL_12:
    if ( !v4 )
      return v4;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v9 = *(_OWORD **)(v8 + 240);
  if ( !v9 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v8 + 232), v9, a2)) == 0 )
  {
    v10 = *(_DWORD **)(v8 + 224);
    if ( !v10
      || (v4 = WfpAleCopyPeerTargetName(WfpAlepPeerInformationAllocate, v10, v10 + 4, 0, 0, (_QWORD *)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 16);
      if ( !(unsigned int)IPSecIsSaRequireEncryption(v8) )
        return v4;
      *(_DWORD *)(a2 + 48) |= 0x4000000u;
      goto LABEL_12;
    }
  }
LABEL_13:
  IPsecDestroyAleDiscardState((void **)a2);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState", 3777LL);
  return v4;
}
