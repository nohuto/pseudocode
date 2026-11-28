/*
 * XREFs of IpSecGetSessionInformation @ 0x1C025BAE8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppBatchSendPacket @ 0x1C0192218 (IppBatchSendPacket.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01A2674 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A2698 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01AAB04 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02572B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C025840C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0258EF0 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02590AC (IPSecGetSessionInformationFromSa.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C025A0B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C025A308 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02694A0 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10,
        __int64 a11)
{
  NET_BUFFER_LIST *v11; // r14
  unsigned int v13; // esi
  int *SecurityContext; // rax
  __int64 v15; // rdi
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rax
  volatile signed __int32 *v18; // r12
  unsigned int v19; // eax
  int v20; // eax
  char v21; // r8
  unsigned int *v22; // rcx
  int v23; // r8d
  volatile signed __int32 *v25; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+70h] [rbp-98h] BYREF
  int v27; // [rsp+74h] [rbp-94h] BYREF
  int v28; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v30; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v31; // [rsp+88h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h]
  NET_BUFFER_LIST *v34; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  _OWORD v37[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v38; // [rsp+F8h] [rbp-10h] BYREF
  int v39; // [rsp+108h] [rbp+0h]
  __int128 v40; // [rsp+110h] [rbp+8h] BYREF
  int v41; // [rsp+120h] [rbp+18h]

  v11 = (NET_BUFFER_LIST *)a1;
  v13 = 0;
  v35 = a8;
  v30 = a3;
  v33 = a2;
  v34 = (NET_BUFFER_LIST *)a1;
  v36 = a11;
  v25 = 0LL;
  v31 = 0LL;
  memset(v37, 0, sizeof(v37));
  v29 = 0;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  v32 = 0LL;
  SecurityContext = (int *)IpSecGetSecurityContext((__int64)v11);
  v15 = (__int64)SecurityContext;
  if ( a4 )
  {
    *a10 = 0;
    IPSecCleanupOutboundPacketState((__int64)v11);
    return v13;
  }
  if ( IPSecLookupSaOutboundFromPacketSecurityContext(v11, SecurityContext, &v29, &v25, &v28, &v31, v37) )
  {
    v18 = v31;
    v19 = IPsecHandleSALookupFailure((__int64 *)&v34, v33, v15, (__int64)v25, v29, (__int64)v37, (__int64)v31, v28, a10);
    v11 = v34;
  }
  else
  {
    v16 = v25;
    v17 = IPSecSendSideAleProcessing(*(volatile signed __int32 **)(v15 + 96), (__int64)v25, (__int64)v11, a6, v35);
    v18 = v31;
    if ( !v17 )
    {
      v17 = IPSecProcessSendOnEndpointAndSas((__int64)v16, (__int64)v31, v15, *(_QWORD *)(v15 + 96), &v27, &v26);
      if ( !v17 )
      {
        if ( !v26 )
          goto LABEL_9;
        v17 = IPSecCreateCleartextPendCtxt((__int64)v11, v33, &v32);
        if ( !v17 )
        {
          v15 = IpSecGetSecurityContext((__int64)v11);
          *(_QWORD *)(v15 + 504) = v32;
LABEL_9:
          if ( !v16 || (*(_OWORD *)a9 = 0LL, *(_OWORD *)(a9 + 16) = 0LL, v27) )
          {
            *a10 = 0;
          }
          else
          {
            IPSecGetSessionInformationFromSa(*(_DWORD *)(v15 + 8) != 4 ? 0x29 : 0, (__int64)v16, a9, a10, v36);
            IPSecGetSessionContextInformationFromSa((__int64)v16);
          }
          *(_BYTE *)(a9 + 28) = (*(_DWORD *)v15 & 0x200000) != 0;
          return v13;
        }
      }
    }
    v19 = WfpErrorToNtStatus(v17);
  }
  v13 = v19;
  if ( v19 && v19 != 259 )
  {
    v20 = *(_DWORD *)v15;
    v25 = 0LL;
    if ( (v20 & 8) == 0 || v18 )
      IPSecGetTransportFilterIdFromOutboundContext();
    else
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v25);
    if ( byte_1C0222840 != v21 && (dword_1C021E6F8 & 2) != 0 )
    {
      v41 = 0;
      v39 = 0;
      v40 = 0LL;
      v38 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v15 + 8), &v40);
      IPSecGetDstIPsecIPAddrFromFilter(v22, &v38);
      IpsecReportPacketDropToPktMon((__int64)v11, v13, v30, 0, v23, &v40, &v38, v23, v23, v23, -536838133);
    }
    IPSecFireDiagEvent((_BYTE *)(v15 + 8), 0LL, (__int64)v25, 0, *(_DWORD *)(v15 + 80), v13, (__int64)v11);
  }
  return v13;
}
