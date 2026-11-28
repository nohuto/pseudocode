/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C01A4F70
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IppReceiveUdpEspInternal @ 0x1C0190194 (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C019ECBC (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C01A26BC (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01A4D5C (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C01A5B10 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0257466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0258ED4 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C026849C (IPSecClearPacketInboundTunnelPass1.c)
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
  __int64 SecurityContext; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int16 v27; // r10
  __int128 v28; // xmm0
  int v29; // ecx
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v31; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  __int64 v33; // r15
  int v34; // r8d
  _BYTE v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v37; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  _DWORD *v39; // [rsp+60h] [rbp-A0h]
  _WORD *v40; // [rsp+68h] [rbp-98h]
  __int64 *v41; // [rsp+70h] [rbp-90h]
  _BYTE v42[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[20]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v44[3]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v45[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-8h]

  v41 = a6;
  NdisReserved2 = 0;
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  v40 = a9;
  v14 = *(_DWORD *)a9;
  v37 = 0;
  v46 = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v39 = a4;
  memset(v45, 0, sizeof(v45));
  LODWORD(v38) = v14;
  memset(v43, 0, sizeof(v43));
  memset(v42, 0, sizeof(v42));
  memset(v44, 0, sizeof(v44));
  NetioAdvanceNetBuffer(FirstNetBuffer, v14);
  v16 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v36[0] = 0;
    v17 = &Ipv4Global;
    if ( a2 != 2 )
      v17 = &Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v17, v36, a10, v40);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      NdisReserved2 = NetBufferList->NdisReserved2;
      v20 = "IppReceiveUdpEspNbl";
      goto LABEL_32;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v38, 0);
      return NdisReserved2;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    NdisReserved2 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_34:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v40, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return NdisReserved2;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v39,
    (__int64)a5,
    (__int64)v41,
    v40,
    &v37,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( !Status || Status == 261 )
  {
    SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(SecurityContext + 8)) )
    {
      *a11 = *(_QWORD *)(v22 + 336);
      a11[1] = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 344LL);
    }
    v24 = *(_QWORD *)(v23 + 8);
    v25 = 4LL;
    v26 = *a10;
    v38 = v24;
    if ( v26 != 4 )
      v25 = 6LL;
    if ( IPSecInboundVerifyPacketOnDetunneling(v25, a5, *v41, (__int64)v39, v26, 0, v24) )
      return NdisReserved2;
    if ( *a11 )
    {
      if ( a2 == 2 )
      {
        v27 = 12;
        *(_DWORD *)v43 = 4;
        *(_DWORD *)&v43[4] = *a5;
        *(_DWORD *)v42 = 4;
        *(_DWORD *)&v42[4] = *v39;
      }
      else
      {
        v28 = *(_OWORD *)a5;
        *(_DWORD *)v43 = 6;
        *(_OWORD *)&v43[4] = v28;
        *(_DWORD *)v42 = 6;
        v27 = 14;
        *(_OWORD *)&v42[4] = v28;
      }
      v29 = *a10;
    }
    else
    {
      IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v45, *a10 != 4 ? 0x29 : 0);
      if ( *a10 == 4 )
      {
        *(_DWORD *)v43 = 4;
        v27 = 8;
        *(_DWORD *)&v43[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
        *(_DWORD *)v42 = 4;
        *(_DWORD *)&v42[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
      }
      else
      {
        *(_DWORD *)v43 = 6;
        v31 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
        *(_DWORD *)v42 = 6;
        v27 = 10;
        *(_OWORD *)&v43[4] = v31;
        *(_OWORD *)&v42[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
      }
      v29 = 0;
    }
    TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(
                                    v27,
                                    (int)v43,
                                    (int)v42,
                                    1,
                                    v29,
                                    *a11,
                                    (__int64)v44);
    v33 = v38;
    NdisReserved2 = TunnelInfoFromIPInformation;
    v18 = *(_QWORD *)(v38 + 208);
    if ( *(_QWORD *)&v44[0] != v18 )
    {
      v34 = -1070202877;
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
      IPsecInsertProcessedNblToPerSaPacketQueue(v16, NetBufferList, v33, 1, a7, a11, 0LL);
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
  v34 = Status;
LABEL_33:
  WfpReportSysErrorAsNtStatus(v18, (int)v20, v34);
  if ( (NdisReserved2 & 0x80000000) != 0 )
    goto LABEL_34;
  return NdisReserved2;
}
