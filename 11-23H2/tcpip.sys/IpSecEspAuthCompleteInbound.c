/*
 * XREFs of IpSecEspAuthCompleteInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IPSecGetEspAuthAndConfInfo
 *     IPSecGetOperation
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTruncatedHashLenFromAuthInfo
 *     IPsecHandleAuthFailureInbound
 *     IPSecInitConf
 *     IPSecIsInboundContextCryptoBypass
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteInbound
 *     IPSecTracePacketProcessingFailure
 *     memmove
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  SIZE_T TruncatedHashLenFromAuthInfo; // r15
  int IsInboundContextCryptoBypass; // r13d
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int *v19; // rcx
  int SpiFromSecurityOperationInfo; // eax
  __int64 v21; // [rsp+60h] [rbp-79h] BYREF
  __int64 v22; // [rsp+68h] [rbp-71h] BYREF
  __int64 v23; // [rsp+70h] [rbp-69h] BYREF
  __int128 v24; // [rsp+78h] [rbp-61h] BYREF
  int v25; // [rsp+88h] [rbp-51h]
  __int128 v26; // [rsp+90h] [rbp-49h] BYREF
  int v27; // [rsp+A0h] [rbp-39h]
  UCHAR Source1[64]; // [rsp+B0h] [rbp-29h] BYREF

  LODWORD(v21) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 280);
  v6 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(SecurityContext + 8) + 192LL)
                      + 16LL * *(unsigned int *)(SecurityContext + 24));
  v22 = *(_QWORD *)(SecurityContext + 8);
  v23 = v5;
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v5);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
  v10 = IPSecCompleteAuth(v9, SecurityContext + 256, Source1, v9, IsInboundContextCryptoBypass, &v21);
  v11 = v10;
  if ( v10 )
  {
    goto LABEL_12;
  }
  _InterlockedExchangeAdd64(&qword_1C021E5D8, *(unsigned int *)(SecurityContext + 296));
  if ( (_DWORD)v21 )
  {
    memmove((void *)(SecurityContext + 400), a2, (unsigned int)TruncatedHashLenFromAuthInfo);
  }
  else if ( !IsInboundContextCryptoBypass
         && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement(&dword_1C021E584);
    _InterlockedIncrement(&dword_1C021E5A8);
    v16 = IPsecHandleAuthFailureInbound(SecurityContext);
    v11 = v16;
    if ( v16 )
    {
      goto LABEL_12;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v6) == 4 )
  {
    v21 = 0LL;
    IPSecGetEspAuthAndConfInfo(v12, &v23, &v21);
    *(_QWORD *)(SecurityContext + 248) = v21;
    LODWORD(v22) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v13));
    HIDWORD(v22) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v14 = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
    IPSecInitConf(
      v15,
      &v22,
      SecurityContext + 304,
      TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v14);
    return 0LL;
  }
  v17 = IPSecSignalTransformCompleteInbound(a1);
  v11 = v17;
  if ( !v17 )
  {
    return 0LL;
  }
LABEL_12:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v22, (__int64)v6);
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v27 = 0;
    v25 = 0;
    v26 = 0LL;
    v24 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v26);
    IPSecGetDstIPsecIPAddrFromFilter(v19, &v24);
    IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v11, 50, 0, 1, &v26, &v24, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo((__int64)v6);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v11, a1);
  if ( dword_1C02277B4 )
  {
    __debugbreak();
  }
  return v11;
}
