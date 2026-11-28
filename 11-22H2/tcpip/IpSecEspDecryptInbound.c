/*
 * XREFs of IpSecEspDecryptInbound @ 0x1C01A7F80
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01A1914 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A1938 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecOnRecvDecrypt @ 0x1C01AB728 (IPSecOnRecvDecrypt.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C025630E (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C02566C8 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C02598F4 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0259EA0 (IPsecHandleAuthFailureInbound.c)
 *     IPSecAcquireLockSa @ 0x1C025B58C (IPSecAcquireLockSa.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C025CBC0 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecReleaseLockSa @ 0x1C025CFEC (IPSecReleaseLockSa.c)
 *     IPSecProcessConf @ 0x1C026B298 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r15
  int IsInboundContextCryptoBypass; // eax
  __int64 v17; // rax
  unsigned int *v18; // rcx
  int SpiFromSecurityOperationInfo; // eax
  _BYTE v20[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-49h]
  __int128 v22; // [rsp+70h] [rbp-41h] BYREF
  __int64 v23; // [rsp+80h] [rbp-31h]
  __int128 v24; // [rsp+88h] [rbp-29h] BYREF
  int v25; // [rsp+98h] [rbp-19h]
  __int128 v26; // [rsp+A0h] [rbp-11h] BYREF
  int v27; // [rsp+B0h] [rbp-1h]

  v21 = a3;
  result = 0LL;
  v20[0] = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v11 = SecurityContext;
    v12 = *(_QWORD *)(SecurityContext + 8);
    v13 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v12 + 1052) )
    {
      LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
      if ( !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), v10, v20) )
      {
        if ( v20[0] )
        {
          IPSecAcquireLockSa(v12, &v22);
          *(_BYTE *)(v12 + 1056) = 1;
          IPSecReleaseLockSa(v14, &v22);
        }
      }
    }
    v15 = *(_QWORD *)(v12 + 192) + 16LL * *(unsigned int *)(v11 + 24);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(v11);
    v17 = IPSecProcessConf(v13, a2, 0LL, a4, v21, v11 + 304, v11 + 32, IsInboundContextCryptoBypass);
    LODWORD(v13) = v17;
    if ( v17
      && ((_InterlockedIncrement(&dword_1C021D5C0), _InterlockedIncrement(&dword_1C021D5E4), (_DWORD)v17 != -1073700862)
       || (_InterlockedIncrement(&dword_1C021D5C4),
           _InterlockedIncrement(&dword_1C021D5E8),
           (v13 = IPsecHandleAuthFailureInbound(v11)) != 0)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v12, v15);
      if ( byte_1C0221880 && (dword_1C021D738 & 2) != 0 )
      {
        v27 = 0;
        v25 = 0;
        v26 = 0LL;
        v24 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v11 + 336), &v26);
        IPSecGetDstIPsecIPAddrFromFilter(v18, &v24);
        IpsecReportPacketDropToPktMon(a1, v13, 50, a5, 1, (__int64)&v26, (__int64)&v24, 0, 0, 0, -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v15);
      IPSecFireDiagEvent((_BYTE *)(v11 + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v13, a1);
      if ( dword_1C022676C )
        __debugbreak();
      return (unsigned int)v13;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v11);
      return 0LL;
    }
  }
  return result;
}
