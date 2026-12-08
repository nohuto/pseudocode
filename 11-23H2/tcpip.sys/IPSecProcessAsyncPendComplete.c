/*
 * XREFs of IPSecProcessAsyncPendComplete
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback
 *     IPSecUnPendPacket
 * Callees:
 *     __security_check_cookie
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationComplete
 *     IPSecFireDiagEvent
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTransportFilterIdFromOutboundContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IpsecReportPacketDropToPktMon
 *     memset
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(int SessionInformation, __int64 a2)
{
  int v4; // r12d
  int v5; // r15d
  NET_BUFFER_LIST *v6; // rbx
  __int64 v7; // r13
  NET_BUFFER_LIST *PacketFromRequestContext; // rsi
  __int64 SecurityContext; // rax
  _DWORD *v10; // rbx
  int v11; // ecx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  char v15; // r9
  ULONG v16; // r9d
  __int64 v17; // rax
  int v18; // esi
  int DontFragmentSettingOnFwdPath; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // r8
  int v25; // [rsp+28h] [rbp-99h]
  int v26; // [rsp+38h] [rbp-89h]
  __int64 v27; // [rsp+68h] [rbp-59h] BYREF
  int v28; // [rsp+70h] [rbp-51h] BYREF
  _OWORD v29[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-9h] BYREF
  int v31; // [rsp+C8h] [rbp+7h]
  __int128 v32; // [rsp+D0h] [rbp+Fh] BYREF
  __int128 v33; // [rsp+E0h] [rbp+1Fh]

  v4 = 0;
  memset(v29, 0, sizeof(v29));
  v5 = 0;
  v6 = *(NET_BUFFER_LIST **)(a2 + 24);
  v27 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = (NET_BUFFER_LIST *)IpGetPacketFromRequestContext((__int64)v6);
    SecurityContext = IpSecGetSecurityContext((__int64)PacketFromRequestContext);
    v10 = (_DWORD *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v12 = *(_OWORD *)(SecurityContext + 24);
      v29[0] = *(_OWORD *)(SecurityContext + 8);
      v7 = (__int64)PacketFromRequestContext;
      v13 = *(_OWORD *)(SecurityContext + 40);
      v29[1] = v12;
      v14 = *(_OWORD *)(SecurityContext + 56);
      v29[2] = v13;
      v29[3] = v14;
      if ( (v11 & 0x88) == 8 )
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v27);
      }
      else
      {
        IPSecGetTransportFilterIdFromOutboundContext((_DWORD *)SecurityContext);
      }
      v5 = v10[20];
      if ( byte_1C0222840 != v15 && (dword_1C021E6F8 & 2) != 0 )
      {
        LODWORD(v33) = 0;
        v31 = 0;
        v32 = 0LL;
        v30 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v29, &v32);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v29, &v30);
        IpsecReportPacketDropToPktMon(
          PacketFromRequestContext,
          SessionInformation,
          BYTE8(v29[3]),
          v16,
          v16,
          &v32,
          &v30,
          v16,
          v16,
          v16,
          -536838129);
      }
    }
    *v10 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
  }
  else
  {
    v28 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v17 = IpSecGetSecurityContext((__int64)v6);
    if ( SessionInformation )
    {
      v20 = *(_OWORD *)(v17 + 24);
      v4 = 1;
      v7 = (__int64)v6;
      v29[0] = *(_OWORD *)(v17 + 8);
      v21 = *(_OWORD *)(v17 + 40);
      v29[1] = v20;
      v22 = *(_OWORD *)(v17 + 56);
      v29[2] = v21;
      v29[3] = v22;
      IPSecGetTunnelFilterIdFromOutboundContext(v17, &v27);
      v5 = *(_DWORD *)(v23 + 80);
      if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
      {
        v31 = 0;
        LODWORD(v33) = 0;
        v30 = 0LL;
        v32 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v29, &v30);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v29, &v32);
        IpsecReportPacketDropToPktMon(v6, SessionInformation, BYTE8(v29[3]), 0, 0, &v30, &v32, 0, 0, 0, -536838129);
      }
    }
    else
    {
      v18 = *(_DWORD *)(v17 + 8) != 4 ? 0x29 : 0;
      SessionInformation = IpSecGetSessionInformation(
                             (__int64)v6,
                             0LL,
                             v18,
                             0,
                             v25,
                             0LL,
                             v26,
                             0LL,
                             (__int64)&v32,
                             &v28,
                             (__int64)&v30);
      if ( !SessionInformation )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v18, v6);
        IpSecOutboundPktTunnelProcessingCommon(v18, DontFragmentSettingOnFwdPath, v6, 0);
      }
    }
    v6->Status = SessionInformation;
    NetioDereferenceNetBufferList((__int64)v6, 0LL);
  }
  if ( v4 )
  {
    IPSecFireDiagEvent((int *)v29, 0LL, v27, 0, v5, SessionInformation, v7);
  }
  v27 = a2;
  return WfpNamedPoolFree('papI', (PVOID *)&v27);
}
