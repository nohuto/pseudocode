/*
 * XREFs of IpSecGetSessionInformation @ 0x1C0250484
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppBatchSendPacket @ 0x1C018373C (IppBatchSendPacket.c)
 *     IpSecFwPacketsProcessing @ 0x1C0196420 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019C5A8 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C024CE54 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C024D928 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C024DA0C (IPSecGetSessionInformationFromSa.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C024E1F4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C024EA70 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C024ECC0 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C025E26C (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  NET_BUFFER_LIST *v11; // rsi
  int *SecurityContext; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // r14
  volatile signed __int32 *v17; // rcx
  __int64 v18; // r14
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  char v22; // r8
  unsigned int *v23; // rcx
  int v24; // r8d
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+74h] [rbp-8Ch] BYREF
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h] BYREF
  int v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+84h] [rbp-7Ch]
  __int64 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  NET_BUFFER_LIST *v36; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  _OWORD v40[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v41; // [rsp+100h] [rbp+0h] BYREF
  int v42; // [rsp+110h] [rbp+10h]
  __int128 v43; // [rsp+118h] [rbp+18h] BYREF
  int v44; // [rsp+128h] [rbp+28h]

  v11 = (NET_BUFFER_LIST *)a1;
  v38 = a6;
  v37 = a8;
  v33 = a3;
  v35 = a2;
  v36 = (NET_BUFFER_LIST *)a1;
  v39 = a11;
  v27 = 0LL;
  v26 = 0LL;
  memset(v40, 0, sizeof(v40));
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  v34 = 0LL;
  SecurityContext = (int *)IpSecGetSecurityContext((__int64)v11);
  v14 = (__int64)SecurityContext;
  if ( a4 )
  {
    *a10 = 0;
    IPSecCleanupOutboundPacketState((__int64)v11);
    return 0;
  }
  v16 = IPSecLookupSaOutboundFromPacketSecurityContext(v11, SecurityContext, &v32, &v27, &v31, &v26, v40);
  if ( !v16 )
  {
    v17 = *(volatile signed __int32 **)(v14 + 96);
    v30 = 1;
    v16 = IPSecSendSideAleProcessing(v17, v27, (__int64)v11, v38, v37);
    if ( !v16 )
    {
      v16 = IPSecProcessSendOnEndpointAndSas(v27, v26, v14, *(_QWORD *)(v14 + 96), &v29, &v28);
      if ( !v16 )
      {
        if ( v28 )
        {
          v16 = IPSecCreateCleartextPendCtxt((__int64)v11, v35, &v34);
          if ( v16 )
            goto LABEL_14;
          v14 = IpSecGetSecurityContext((__int64)v11);
          *(_QWORD *)(v14 + 504) = v34;
        }
        if ( !v27 || (*(_OWORD *)a9 = 0LL, *(_OWORD *)(a9 + 16) = 0LL, v29) )
        {
          *a10 = 0;
        }
        else
        {
          IPSecGetSessionInformationFromSa(*(_DWORD *)(v14 + 8) != 4 ? 0x29 : 0, v27, a9, a10, v39);
          IPSecGetSessionContextInformationFromSa(v27);
        }
        *(_BYTE *)(a9 + 28) = (*(_DWORD *)v14 & 0x200000) != 0;
      }
    }
  }
LABEL_14:
  v15 = 0;
  if ( v16 )
  {
    if ( v30 )
    {
      v19 = WfpErrorToNtStatus(v16);
      v18 = v26;
    }
    else
    {
      v18 = v26;
      v19 = IPsecHandleSALookupFailure((__int64 *)&v36, v35, v14, v27, v32, (__int64)v40, v26, v31, a10);
      v11 = v36;
      v20 = 0LL;
    }
    v15 = v19;
    if ( v19 )
    {
      if ( v19 != 259 )
      {
        v21 = *(_DWORD *)v14;
        v26 = v20;
        if ( (v21 & 8) == 0 || v18 )
          IPSecGetTransportFilterIdFromOutboundContext();
        else
          IPSecGetTunnelFilterIdFromOutboundContext(v14, &v26);
        if ( byte_1C0219170 != v22 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
        {
          v44 = 0;
          v42 = 0;
          v43 = 0LL;
          v41 = 0LL;
          IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v14 + 8), &v43);
          IPSecGetDstIPsecIPAddrFromFilter(v23, &v41);
          IpsecReportPacketDropToPktMon((__int64)v11, v15, v33, 0, v24, &v43, &v41, v24, v24, v24, -536838133);
        }
        IPSecFireDiagEvent((_BYTE *)(v14 + 8), 0LL, v26, 0, *(_DWORD *)(v14 + 80), v15, (__int64)v11);
      }
    }
  }
  return v15;
}
