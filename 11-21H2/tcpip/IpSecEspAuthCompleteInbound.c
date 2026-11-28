/*
 * XREFs of IpSecEspAuthCompleteInbound @ 0x1C019AA68
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C024F1C0 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C024F288 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C024F814 (IPsecHandleAuthFailureInbound.c)
 *     IPSecGetEspAuthAndConfInfo @ 0x1C02524C4 (IPSecGetEspAuthAndConfInfo.c)
 *     IPSecGetOperation @ 0x1C0252590 (IPSecGetOperation.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C0252624 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C025E2A0 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecCompleteAuth @ 0x1C0260AC4 (IPSecCompleteAuth.c)
 *     IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C0260D70 (IPSecGetTruncatedHashLenFromAuthInfo.c)
 *     IPSecInitConf @ 0x1C0260F44 (IPSecInitConf.c)
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  SIZE_T TruncatedHashLenFromAuthInfo; // r15
  int IsInboundContextCryptoBypass; // r13d
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r10d
  unsigned int *v16; // rcx
  int SpiFromSecurityOperationInfo; // eax
  __int64 v18; // [rsp+60h] [rbp-79h] BYREF
  __int64 v19; // [rsp+68h] [rbp-71h] BYREF
  __int64 v20; // [rsp+70h] [rbp-69h] BYREF
  __int128 v21; // [rsp+78h] [rbp-61h] BYREF
  int v22; // [rsp+88h] [rbp-51h]
  __int128 v23; // [rsp+90h] [rbp-49h] BYREF
  int v24; // [rsp+A0h] [rbp-39h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-29h] BYREF

  LODWORD(v18) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 280);
  v6 = *(_QWORD *)(*(_QWORD *)(SecurityContext + 8) + 192LL) + 16LL * *(unsigned int *)(SecurityContext + 24);
  v19 = *(_QWORD *)(SecurityContext + 8);
  v20 = v5;
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v5);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v10 = IPSecCompleteAuth(v9, SecurityContext + 256, Source1);
  if ( !v10 )
  {
    _InterlockedExchangeAdd64(&qword_1C0214EB8, *(unsigned int *)(SecurityContext + 296));
    if ( IsInboundContextCryptoBypass
      || TruncatedHashLenFromAuthInfo == RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo)
      || (_InterlockedIncrement(&dword_1C0214E64),
          _InterlockedIncrement(&dword_1C0214E88),
          (v10 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      *(_DWORD *)(SecurityContext + 292) = 1;
      if ( (unsigned int)IPSecGetOperation(v6) == 4 )
      {
        v18 = 0LL;
        IPSecGetEspAuthAndConfInfo(v11, &v20, &v18);
        *(_QWORD *)(SecurityContext + 248) = v18;
        LODWORD(v19) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v12));
        HIDWORD(v19) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
        v13 = IPSecIsInboundContextCryptoBypass(SecurityContext);
        IPSecInitConf(
          v14,
          (unsigned int)&v19,
          SecurityContext + 304,
          TruncatedHashLenFromAuthInfo,
          SecurityContext + 400,
          SecurityContext + 32,
          v13);
        return 0LL;
      }
      v10 = IPSecSignalTransformCompleteInbound(a1);
      if ( !v10 )
        return 0LL;
    }
  }
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v19, v6);
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v24 = 0;
    v22 = 0;
    v23 = 0LL;
    v21 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v23);
    IPSecGetDstIPsecIPAddrFromFilter(v16, &v21);
    IpsecReportPacketDropToPktMon(a1, v10, 50, 0, 1, (__int64)&v23, (__int64)&v21, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v6);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v10, a1);
  if ( dword_1C021CF78 )
    __debugbreak();
  return (unsigned int)v10;
}
