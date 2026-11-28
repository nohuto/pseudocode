/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C024E6FC
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C024EA40 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IpGetPacketFromRequestContext @ 0x1C00D0280 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C0179A4C (IpGetSessionInformationComplete.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1C01947C0 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019C5A8 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C024F7A4 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C025E26C (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 PacketFromRequestContext; // rsi
  __int64 SecurityContext; // rax
  _DWORD *v10; // rbx
  int v11; // ecx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  char v15; // r9
  ULONG v16; // r9d
  __int64 v17; // rax
  unsigned int v18; // esi
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // r8
  __int64 v25; // [rsp+68h] [rbp-59h] BYREF
  int v26; // [rsp+70h] [rbp-51h]
  _OWORD v27[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-9h] BYREF
  int v29; // [rsp+C8h] [rbp+7h]
  __int128 v30; // [rsp+D0h] [rbp+Fh] BYREF
  __int128 v31; // [rsp+E0h] [rbp+1Fh]

  v4 = 0;
  memset(v27, 0, sizeof(v27));
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v25 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(v6);
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v10 = (_DWORD *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v12 = *(_OWORD *)(SecurityContext + 24);
      v27[0] = *(_OWORD *)(SecurityContext + 8);
      v7 = PacketFromRequestContext;
      v13 = *(_OWORD *)(SecurityContext + 40);
      v27[1] = v12;
      v14 = *(_OWORD *)(SecurityContext + 56);
      v27[2] = v13;
      v27[3] = v14;
      if ( (v11 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v25);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v5 = v10[20];
      if ( byte_1C0219170 != v15 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
      {
        LODWORD(v31) = 0;
        v29 = 0;
        v30 = 0LL;
        v28 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v27, &v30);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v27, &v28);
        IpsecReportPacketDropToPktMon(
          PacketFromRequestContext,
          SessionInformation,
          BYTE8(v27[3]),
          v16,
          v16,
          &v30,
          &v28,
          v16,
          v16,
          v16,
          -536838129);
      }
    }
    *v10 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD *)(a2 + 24), SessionInformation);
  }
  else
  {
    v26 = 0;
    v30 = 0LL;
    v31 = 0LL;
    v17 = IpSecGetSecurityContext(v6);
    if ( SessionInformation )
    {
      v20 = *(_OWORD *)(v17 + 24);
      v4 = 1;
      v7 = v6;
      v27[0] = *(_OWORD *)(v17 + 8);
      v21 = *(_OWORD *)(v17 + 40);
      v27[1] = v20;
      v22 = *(_OWORD *)(v17 + 56);
      v27[2] = v21;
      v27[3] = v22;
      IPSecGetTunnelFilterIdFromOutboundContext(v17, &v25);
      v5 = *(_DWORD *)(v23 + 80);
      if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
      {
        v29 = 0;
        LODWORD(v31) = 0;
        v28 = 0LL;
        v30 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v27, &v28);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v27, &v30);
        IpsecReportPacketDropToPktMon(v6, SessionInformation, BYTE8(v27[3]), 0, 0, &v28, &v30, 0, 0, 0, -536838129);
      }
    }
    else
    {
      v18 = *(_DWORD *)(v17 + 8) != 4 ? 0x29 : 0;
      SessionInformation = IpSecGetSessionInformation(v6, 0, v18, 0);
      if ( !SessionInformation )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v18, v6);
        IpSecOutboundPktTunnelProcessingCommon(v18, DontFragmentSettingOnFwdPath, v6, 0LL);
      }
    }
    *(_DWORD *)(v6 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  if ( v4 )
    IPSecFireDiagEvent(v27, 0LL, v25, 0, v5, SessionInformation, v7);
  v25 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v25);
}
