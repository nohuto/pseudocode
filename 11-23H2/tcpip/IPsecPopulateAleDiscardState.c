/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1C01A3BC0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00624A0 (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C01A47E0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00BB6E0 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0170A6C (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A31B4 (IPsecDestroyAleDiscardState.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02576AE (IPSecGetSaFromInboundContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1C025DDFC (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaUDPESP @ 0x1C025DE24 (IPSecIsSaUDPESP.c)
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
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState", 3779LL);
  return v4;
}
