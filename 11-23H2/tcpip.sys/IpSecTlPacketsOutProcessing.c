/*
 * XREFs of IpSecTlPacketsOutProcessing
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessOutboundTransportLayerClassify
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IPSecClearTunnelSendInjectionContext
 *     IPSecFireDiagEvent
 *     IPSecGetIPsecIPAddrFromPointer
 *     IpSecGetSecurityContext
 *     IPSecPacketIsContextSendPass2
 *     IpsecReportPacketDropToPktMon
 *     IPSecTranslateOutboundSecurePacketList
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int64 v10; // r14
  int v13; // r15d
  _QWORD *v14; // rcx
  unsigned int *v16; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  __int64 SecurityContext; // rax
  __int64 v24; // rax
  int v25; // ecx
  _QWORD v28[8]; // [rsp+70h] [rbp-79h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-39h] BYREF
  int v30; // [rsp+C0h] [rbp-29h]
  __int128 v31; // [rsp+C8h] [rbp-21h] BYREF
  int v32; // [rsp+D8h] [rbp-11h]

  v9 = a8;
  v10 = 0LL;
  if ( a8 != 1 )
  {
    goto LABEL_9;
  }
  v13 = 4;
  v14 = (_QWORD *)WfpNblInfoGet(a7);
  if ( v14 && v14 != MmBadPointer && v14[3] || a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 )
  {
    memset(v28, 0, sizeof(v28));
    v16 = **(unsigned int ***)(a2 + 16);
    if ( a1 )
    {
      v17 = *(_OWORD *)v16;
      LODWORD(v28[0]) = 6;
      v18 = *(_OWORD *)a3;
      *(_OWORD *)((char *)v28 + 4) = v17;
      *(_OWORD *)((char *)&v28[2] + 4) = v18;
    }
    else
    {
      HIDWORD(v28[0]) = _byteswap_ulong(*v16);
      LODWORD(v28[1]) = _byteswap_ulong(*a3);
      LODWORD(v28[0]) = 4;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    WORD2(v28[6]) = __ROR2__(a5, 8);
    HIWORD(v28[6]) = __ROR2__(a6, 8);
    LOBYTE(v28[7]) = a4;
    v28[5] = v19;
    if ( a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v21 = WfpReportSysErrorAsNtStatus(v20, "IpSecTlPacketsOutProcessing", -1070202873);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
      {
LABEL_8:
        if ( v10 )
        {
          if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
          {
            v32 = 0;
            v30 = 0;
            if ( a1 )
            {
              v13 = 6;
            }
            v31 = 0LL;
            v29 = 0LL;
            IPSecGetIPsecIPAddrFromPointer(a3, v13, &v29);
            IPSecGetIPsecIPAddrFromPointer(**(unsigned int ***)(a2 + 16), v22, &v31);
            IpsecReportPacketDropToPktMon(a7, v10, a4, 0, 0, &v31, &v29, 0, 0, 0, -536838134);
          }
          SecurityContext = IpSecGetSecurityContext(a7);
          if ( SecurityContext && (v24 = *(_QWORD *)(SecurityContext + 88)) != 0 )
          {
            v25 = *(_DWORD *)(v24 + 216);
          }
          else
          {
            v25 = 0;
          }
          IPSecFireDiagEvent((int *)v28, 0LL, 0LL, 0, v25, v10, a7);
          v9 = 0;
LABEL_12:
          if ( IPSecPacketIsContextSendPass2(a7) )
          {
            IPSecClearTunnelSendInjectionContext(a7);
          }
          return v9;
        }
LABEL_9:
        if ( a8 && a8 != 2 )
        {
          return v9;
        }
        goto LABEL_12;
      }
      v21 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a9,
              a7);
    }
    v10 = v21;
    goto LABEL_8;
  }
  return v9;
}
