/*
 * XREFs of IPsecPopulateAleDiscardState
 * Callers:
 *     IpSecProcessInboundSecureDiscardedPacket
 *     ProcessInboundTransportLayerClassify
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 * Callees:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPsecDestroyAleDiscardState
 *     IPSecGetSaFromInboundContext
 *     IpSecGetSecurityContext
 *     IPSecIsSaRequireEncryption
 *     IPSecIsSaUDPESP
 *     WfpAleCopyPeerTargetName
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _OWORD *v9; // rdx
  const void **v10; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v8 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, "IPsecPopulateAleDiscardState", -1073741823);
LABEL_12:
    if ( !v4 )
    {
      return v4;
    }
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
  {
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  }
  v9 = *(_OWORD **)(v8 + 240);
  if ( !v9 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v8 + 232), v9, a2)) == 0 )
  {
    v10 = *(const void ***)(v8 + 224);
    if ( !v10
      || (v4 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
                 v10,
                 v10 + 2,
                 0,
                 0,
                 (PVOID **)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, (__int64 *)(a2 + 16));
      if ( !(unsigned int)IPSecIsSaRequireEncryption(v8) )
      {
        return v4;
      }
      *(_DWORD *)(a2 + 48) |= 0x4000000u;
      goto LABEL_12;
    }
  }
LABEL_13:
  IPsecDestroyAleDiscardState((_QWORD *)a2);
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState", 3779LL);
  }
  return v4;
}
