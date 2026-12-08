/*
 * XREFs of IpSecEspDecryptInbound
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPSecAcquireLockSa
 *     IPSecDoCommonPerCryptoInboundCallProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPsecHandleAuthFailureInbound
 *     IPSecIsInboundContextCryptoBypass
 *     IPSecOnRecvDecrypt
 *     IPSecProcessConf
 *     IPSecReleaseLockSa
 *     IpsecReportPacketDropToPktMon
 *     IPSecTracePacketProcessingFailure
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r15
  int IsInboundContextCryptoBypass; // eax
  __int64 v16; // rax
  unsigned int v17; // edi
  __int64 v18; // rax
  unsigned int *v19; // rcx
  int SpiFromSecurityOperationInfo; // eax
  _BYTE v21[8]; // [rsp+60h] [rbp-51h] BYREF
  PUCHAR v22; // [rsp+68h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE v23; // [rsp+70h] [rbp-41h] BYREF
  __int128 v24; // [rsp+88h] [rbp-29h] BYREF
  int v25; // [rsp+98h] [rbp-19h]
  __int128 v26; // [rsp+A0h] [rbp-11h] BYREF
  int v27; // [rsp+B0h] [rbp-1h]

  v22 = a3;
  result = 0LL;
  v21[0] = 0;
  memset(&v23, 0, sizeof(v23));
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v10 = SecurityContext;
    v11 = *(_QWORD *)(SecurityContext + 8);
    v12 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v11 + 1052)
      && !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), HIDWORD(KeGetPcr()[1].LockArray), v21)
      && v21[0] )
    {
      IPSecAcquireLockSa(v11, &v23);
      *(_BYTE *)(v11 + 1056) = 1;
      IPSecReleaseLockSa(v13, &v23);
    }
    v14 = *(_QWORD *)(v11 + 192) + 16LL * *(unsigned int *)(v10 + 24);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)v10);
    v16 = IPSecProcessConf(v12, a2, 0, a4, v22, (PUCHAR)(v10 + 304), v10 + 32, IsInboundContextCryptoBypass);
    v17 = v16;
    if ( v16
      && ((_InterlockedIncrement(&dword_1C021E580), _InterlockedIncrement(&dword_1C021E5A4), (_DWORD)v16 != -1073700862)
       || (_InterlockedIncrement(&dword_1C021E584),
           _InterlockedIncrement(&dword_1C021E5A8),
           v18 = IPsecHandleAuthFailureInbound(v10),
           v17 = v18,
           v18)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v11, v14);
      if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
      {
        v27 = 0;
        v25 = 0;
        v26 = 0LL;
        v24 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v10 + 336), &v26);
        IPSecGetDstIPsecIPAddrFromFilter(v19, &v24);
        IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v17, 50, a5, 1, &v26, &v24, 0, 0, 0, -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v14);
      IPSecFireDiagEvent((int *)(v10 + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v17, a1);
      if ( dword_1C02277B4 )
      {
        __debugbreak();
      }
      return v17;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v10);
      return 0LL;
    }
  }
  return result;
}
