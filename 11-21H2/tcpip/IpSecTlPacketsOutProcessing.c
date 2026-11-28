/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C00080B0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C008B4B0 (IPSecPacketIsContextSendPass2.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C0194824 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C024F2E4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C025CED4 (IPSecClearTunnelSendInjectionContext.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // esi
  unsigned int v12; // r15d
  _QWORD *v13; // rcx
  unsigned int *v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // rdx
  __int64 SecurityContext; // rax
  __int64 v24; // rax
  int v25; // ecx
  _QWORD v28[8]; // [rsp+70h] [rbp-79h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-39h] BYREF
  int v30; // [rsp+C0h] [rbp-29h]
  __int128 v31; // [rsp+C8h] [rbp-21h] BYREF
  int v32; // [rsp+D8h] [rbp-11h]

  v9 = a8;
  if ( a8 != 1 )
  {
    if ( a8 && a8 != 2 )
      return v9;
    goto LABEL_11;
  }
  v12 = 4;
  v13 = (_QWORD *)WfpNblInfoGet(a7);
  if ( v13 && v13 != MmBadPointer && v13[3] || a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 )
  {
    memset(v28, 0, sizeof(v28));
    v15 = **(unsigned int ***)(a2 + 16);
    if ( a1 )
    {
      v16 = *(_OWORD *)v15;
      LODWORD(v28[0]) = 6;
      v17 = *(_OWORD *)a3;
      *(_OWORD *)((char *)v28 + 4) = v16;
      *(_OWORD *)((char *)&v28[2] + 4) = v17;
    }
    else
    {
      HIDWORD(v28[0]) = _byteswap_ulong(*v15);
      LODWORD(v28[1]) = _byteswap_ulong(*a3);
      LODWORD(v28[0]) = 4;
    }
    v18 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    WORD2(v28[6]) = __ROR2__(a5, 8);
    HIWORD(v28[6]) = __ROR2__(a6, 8);
    LOBYTE(v28[7]) = a4;
    v28[5] = v18;
    if ( a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v20 = WfpReportSysErrorAsNtStatus(v19, "IpSecTlPacketsOutProcessing", 3224764423LL);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
        return v9;
      v20 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a9,
              a7);
    }
    v21 = v20;
    if ( !v20 )
      return v9;
    if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
    {
      v32 = 0;
      v30 = 0;
      if ( a1 )
        v12 = 6;
      v31 = 0LL;
      v29 = 0LL;
      IPSecGetIPsecIPAddrFromPointer(a3, v12, &v29);
      IPSecGetIPsecIPAddrFromPointer(**(_QWORD **)(a2 + 16), v22, &v31);
      IpsecReportPacketDropToPktMon(a7, v21, a4, 0, 0, (__int64)&v31, (__int64)&v29, 0, 0, 0, -536838134);
    }
    SecurityContext = IpSecGetSecurityContext(a7);
    if ( SecurityContext && (v24 = *(_QWORD *)(SecurityContext + 88)) != 0 )
      v25 = *(_DWORD *)(v24 + 216);
    else
      v25 = 0;
    IPSecFireDiagEvent((unsigned int)v28, 0, 0, 0, v25, v21, a7);
    v9 = 0;
LABEL_11:
    if ( (unsigned __int8)IPSecPacketIsContextSendPass2(a7) )
      IPSecClearTunnelSendInjectionContext(a7);
  }
  return v9;
}
