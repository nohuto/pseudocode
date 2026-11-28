/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C0197010
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppReceiveUdpEspInternal @ 0x1C0181844 (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C019486C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0196DFC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0197BB0 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C024D90C (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C025CEBC (IPSecClearPacketInboundTunnelPass1.c)
 */

__int64 __fastcall IPsecReceiveSecureNbl(
        PNET_BUFFER_LIST NetBufferList,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        _WORD *a9,
        int *a10,
        __int64 *a11)
{
  unsigned int NdisReserved2; // ebx
  ULONG v14; // eax
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  __int16 v16; // r14
  int *v17; // rdx
  __int64 v18; // rcx
  NDIS_STATUS Status; // eax
  const char *v20; // rdx
  __int64 v21; // r15
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int16 v25; // r10
  __int128 v26; // xmm0
  int v27; // eax
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v29; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  int v31; // r8d
  _BYTE v33[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v34; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v35; // [rsp+58h] [rbp-A8h]
  ULONG v36; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v37; // [rsp+60h] [rbp-A0h]
  _WORD *v38; // [rsp+68h] [rbp-98h]
  __int64 *v39; // [rsp+70h] [rbp-90h]
  _BYTE v40[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v41[20]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v42[3]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v43[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-8h]

  v39 = a6;
  v35 = a2;
  *a10 = 0;
  NdisReserved2 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  v38 = a9;
  v14 = *(_DWORD *)a9;
  v34 = 0;
  v44 = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v37 = a4;
  memset(v43, 0, sizeof(v43));
  v36 = v14;
  memset(v41, 0, sizeof(v41));
  memset(v40, 0, sizeof(v40));
  memset(v42, 0, sizeof(v42));
  NetioAdvanceNetBuffer(FirstNetBuffer, v14);
  v16 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v33[0] = 0;
    v17 = &Ipv4Global;
    if ( a2 != 2 )
      v17 = &Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v17, v33, a10, v38);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      NdisReserved2 = NetBufferList->NdisReserved2;
      v20 = "IppReceiveUdpEspNbl";
      goto LABEL_32;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v36, 0);
      return NdisReserved2;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    NdisReserved2 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_34:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v38, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return NdisReserved2;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v37,
    (__int64)a5,
    (__int64)v39,
    v38,
    &v34,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( !Status || Status == 261 )
  {
    v21 = *(_QWORD *)(IpSecGetSecurityContext((__int64)NetBufferList) + 8);
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v21) )
    {
      *a11 = *(_QWORD *)(v21 + 336);
      a11[1] = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 344LL);
      v21 = *(_QWORD *)(v22 + 8);
    }
    v23 = 4LL;
    if ( *a10 != 4 )
      v23 = 6LL;
    if ( IPSecInboundVerifyPacketOnDetunneling(v23, a5, *v39, (__int64)v37, *a10, 0, v21) )
      return NdisReserved2;
    v24 = *a11;
    if ( *a11 )
    {
      if ( v35 == 2 )
      {
        v25 = 12;
        *(_DWORD *)v41 = 4;
        *(_DWORD *)&v41[4] = *a5;
        *(_DWORD *)v40 = 4;
        *(_DWORD *)&v40[4] = *v37;
      }
      else
      {
        v26 = *(_OWORD *)a5;
        *(_DWORD *)v41 = 6;
        *(_OWORD *)&v41[4] = v26;
        *(_DWORD *)v40 = 6;
        v25 = 14;
        *(_OWORD *)&v40[4] = v26;
      }
      v27 = *a10;
    }
    else
    {
      IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v43, *a10 != 4 ? 0x29 : 0);
      if ( *a10 == 4 )
      {
        *(_DWORD *)v41 = 4;
        v25 = 8;
        *(_DWORD *)&v41[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
        *(_DWORD *)v40 = 4;
        *(_DWORD *)&v40[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
      }
      else
      {
        *(_DWORD *)v41 = 6;
        v29 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
        *(_DWORD *)v40 = 6;
        v25 = 10;
        *(_OWORD *)&v41[4] = v29;
        *(_OWORD *)&v40[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
      }
      v24 = *a11;
      v27 = 0;
    }
    TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(
                                    v25,
                                    (int)v41,
                                    (int)v40,
                                    1,
                                    v27,
                                    v24,
                                    (__int64)v42);
    v18 = *(_QWORD *)(v21 + 208);
    NdisReserved2 = TunnelInfoFromIPInformation;
    if ( *(_QWORD *)&v42[0] != v18 )
    {
      v31 = -1070202877;
      v20 = "IPsecReceiveSecureNbl";
      goto LABEL_33;
    }
    Status = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
    NdisReserved2 = Status;
    if ( !Status )
    {
      IPSecClearPacketInboundTunnelPass1(NetBufferList);
      if ( *a10 != 4 )
        v16 = 23;
      IPsecInsertProcessedNblToPerSaPacketQueue(v16, NetBufferList, v21, 1, a7, a11, 0LL);
      return NdisReserved2;
    }
    v20 = "NdisAllocateNetBufferListContext";
  }
  else
  {
    NdisReserved2 = NetBufferList->NdisReserved2;
    v20 = "IppReceiveEspNbl";
  }
LABEL_32:
  v31 = Status;
LABEL_33:
  WfpReportSysErrorAsNtStatus(v18, (int)v20, v31);
  if ( (NdisReserved2 & 0x80000000) != 0 )
    goto LABEL_34;
  return NdisReserved2;
}
