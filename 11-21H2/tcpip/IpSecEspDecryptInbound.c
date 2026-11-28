/*
 * XREFs of IpSecEspDecryptInbound @ 0x1C019AD30
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C024CF9C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C024F288 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C024F814 (IPsecHandleAuthFailureInbound.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C0252624 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C025E2A0 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecProcessConf @ 0x1C0261104 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 SecurityContext; // rdi
  __int64 v10; // r15
  __int64 v11; // r14
  int IsInboundContextCryptoBypass; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int *v15; // rcx
  int SpiFromSecurityOperationInfo; // eax
  __int128 v18; // [rsp+60h] [rbp-88h] BYREF
  int v19; // [rsp+70h] [rbp-78h]
  __int128 v20; // [rsp+78h] [rbp-70h] BYREF
  int v21; // [rsp+88h] [rbp-60h]

  if ( !a4 )
    return 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v10 = *(_QWORD *)(SecurityContext + 8);
  v11 = *(_QWORD *)(v10 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v14 = IPSecProcessConf(*(_QWORD *)(v13 + 248), a2, 0LL, a4, a3, v13 + 304, v13 + 32, IsInboundContextCryptoBypass);
  LODWORD(a2) = v14;
  if ( !v14
    || (_InterlockedAdd(&dword_1C0214E60, 1u), _InterlockedAdd(&dword_1C0214E84, 1u), (_DWORD)v14 == -1073700862)
    && (_InterlockedAdd(&dword_1C0214E64, 1u),
        _InterlockedAdd(&dword_1C0214E88, 1u),
        (a2 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a4, SecurityContext);
    return 0LL;
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v10, v11);
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v21 = 0;
    v19 = 0;
    v20 = 0LL;
    v18 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v20);
    IPSecGetDstIPsecIPAddrFromFilter(v15, &v18);
    IpsecReportPacketDropToPktMon(a1, a2, 50, a5, 1, (__int64)&v20, (__int64)&v18, 0, 0, 0, -536838140);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v11);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, a2, a1);
  if ( dword_1C021CF78 )
    __debugbreak();
  return (unsigned int)a2;
}
