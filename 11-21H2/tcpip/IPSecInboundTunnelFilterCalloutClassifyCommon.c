/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0254550 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C02546C0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C0255880 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C0255960 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTestNblflag @ 0x1C012A218 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C019486C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C019962C (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x1C019CCC4 (GetAddressAndPortsFromInFixedValues.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C0254134 (IPsecIsResponderImpersonationSa.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0254398 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0255A38 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0257288 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0257D34 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  int *SecurityContext; // rax
  int *v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // r12
  __int64 v24; // r10
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  _QWORD *v27; // r9
  __int64 v28; // r11
  __int64 v29; // r10
  __int64 v30; // r11
  int v31; // r12d
  unsigned int v32; // eax
  int v33; // eax
  _WORD *v34; // rdx
  _BYTE *v35; // r10
  _BYTE *v36; // rcx
  unsigned int v38; // [rsp+20h] [rbp-A9h]
  unsigned int v39; // [rsp+60h] [rbp-69h] BYREF
  int v40; // [rsp+64h] [rbp-65h] BYREF
  int v41; // [rsp+68h] [rbp-61h] BYREF
  __int64 v42; // [rsp+70h] [rbp-59h]
  __int64 *v43; // [rsp+78h] [rbp-51h]
  __int64 v44; // [rsp+80h] [rbp-49h]
  __int64 v45; // [rsp+88h] [rbp-41h]
  __int128 v46; // [rsp+90h] [rbp-39h] BYREF
  int v47; // [rsp+A0h] [rbp-29h]
  __int128 v48; // [rsp+A8h] [rbp-21h] BYREF
  int v49; // [rsp+B8h] [rbp-11h]

  v9 = 0LL;
  v10 = 0LL;
  v41 = 0;
  v40 = 0;
  v43 = a6;
  v44 = a8;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  v45 = a4;
  v39 = a1;
  v42 = 0LL;
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
    return DoesReceivePacketNeedTunnelClassification;
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag(a5);
  if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
    goto LABEL_18;
  v38 = v39;
  DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                a2,
                                                (_DWORD *)a3,
                                                a5,
                                                (__int64)v43);
  v10 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
    goto LABEL_18;
  *a9 = 4097;
  SecurityContext = (int *)IpSecGetSecurityContext(a5);
  v15 = SecurityContext;
  if ( SecurityContext )
  {
    v16 = *SecurityContext;
    if ( (v16 & 8) != 0 )
    {
      v42 = (__int64)v15;
      if ( (v16 & 0x4000000) != 0 )
      {
        *v15 = v16 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((__int16 *)a2, (__int64)(v15 + 124));
      }
    }
  }
  v17 = 65533LL;
  if ( ((*(_WORD *)a2 - 8) & 0xFFFD) != 0 )
  {
    if ( v15 )
    {
      v18 = *v15;
      if ( (*v15 & 8) != 0 )
        goto LABEL_14;
    }
    v17 = *(_QWORD *)(v43[7] + 72);
    v31 = *(_DWORD *)v17;
    if ( (*(_DWORD *)v17 & 0x800) == 0
      || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(v15, a2, 0LL),
          !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
    {
      if ( (v31 & 0x1000) == 0
        || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL),
            !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
      {
        _InterlockedIncrement(&dword_1C0214E94);
        v19 = -1070202873;
        goto LABEL_16;
      }
    }
LABEL_46:
    *a9 = 4098;
    goto LABEL_47;
  }
  DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(
                                                a2,
                                                a5,
                                                (_DWORD)v43,
                                                a7,
                                                v44,
                                                (__int64)&v40);
  v10 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
  {
LABEL_17:
    v9 = v42;
    goto LABEL_18;
  }
  if ( v40 )
    goto LABEL_46;
  v18 = *v15;
LABEL_14:
  if ( (v18 & 0x400) == 0 )
  {
    _InterlockedIncrement(&dword_1C0214E9C);
    v19 = -1070202877;
LABEL_16:
    DoesReceivePacketNeedTunnelClassification = WfpReportAppErrorAsNtStatus(
                                                  v17,
                                                  (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                  v19);
    v10 = DoesReceivePacketNeedTunnelClassification;
    goto LABEL_17;
  }
  v23 = v42;
  if ( v43[6] != *(_QWORD *)(v42 + 472) )
  {
    _InterlockedIncrement(&dword_1C0214E9C);
    DoesReceivePacketNeedTunnelClassification = WfpReportAppErrorAsNtStatus(
                                                  (__int64)v43,
                                                  (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                  -1070202877);
    v10 = DoesReceivePacketNeedTunnelClassification;
LABEL_24:
    v9 = v23;
    goto LABEL_18;
  }
  if ( *((_QWORD *)v15 + 1) && (unsigned int)IPSecIsSaVirtualIfTunneled(*((_QWORD *)v15 + 1)) )
  {
    v25 = *(_QWORD *)(a2 + 8);
    v26 = (_QWORD *)(v25 + 24);
    v27 = (_QWORD *)(v25 + 40);
    if ( v39 != 4 )
    {
      v26 = (_QWORD *)*v26;
      v27 = (_QWORD *)*v27;
    }
    DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                  v39,
                                                  v26,
                                                  **(_QWORD **)(v25 + 104),
                                                  (__int64)v27,
                                                  *(unsigned __int8 *)(v25 + 8),
                                                  1u,
                                                  v24);
    v10 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
      goto LABEL_24;
    if ( a3 )
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*((_QWORD *)v15 + 1) + 336LL);
  }
  LOWORD(DoesReceivePacketNeedTunnelClassification) = *(_WORD *)a2 - 8;
  if ( (DoesReceivePacketNeedTunnelClassification & 0xFFFD) != 0 )
  {
    v28 = *((_QWORD *)v15 + 1);
    if ( v28 )
    {
      DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
      {
        LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v28 + 224);
        if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
        {
          if ( (*(_DWORD *)(v29 + 48) & 0x100000) == 0 )
          {
            LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v30 + 216);
            if ( *(_DWORD *)(v29 + 196) != (_DWORD)DoesReceivePacketNeedTunnelClassification )
              LOWORD(DoesReceivePacketNeedTunnelClassification) = _InterlockedExchange(
                                                                    (volatile __int32 *)(v29 + 196),
                                                                    DoesReceivePacketNeedTunnelClassification);
          }
        }
      }
    }
  }
  if ( (*v15 & 0x4000000) == 0
    || (DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(
                                                      v23,
                                                      v39,
                                                      (unsigned __int16 *)a2),
        (v10 = DoesReceivePacketNeedTunnelClassification) == 0) )
  {
    *a9 = 4098;
    *v15 |= 0x20u;
    _InterlockedIncrement64(&qword_1C0214ED8);
LABEL_47:
    *(_DWORD *)(a5 + 136) |= 0x8000000u;
    goto LABEL_17;
  }
  v9 = v42;
LABEL_18:
  if ( *a9 == 4097 )
  {
    v20 = v45;
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, v20, a5, v10, v38);
    if ( v9 && (v21 = *(_QWORD *)(v9 + 560)) != 0 )
      v22 = *(_DWORD *)(v21 + 216);
    else
      v22 = v41;
    if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
    {
      LOWORD(v39) = 0;
      v49 = 0;
      v47 = 0;
      LOWORD(v40) = 0;
      v41 = 0;
      v48 = 0LL;
      v46 = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a2, &v41, &v48, &v46, &v39, &v40);
      v32 = WfpErrorToNtStatus(v10);
      IpsecReportPacketDropToPktMon(a5, v32, v41, 0, 1, &v48, &v46, v39, v40, 1, -536838131);
    }
    if ( v44 && *(_DWORD *)(v44 + 88) )
    {
      v33 = WfpErrorToNtStatus(v10);
      v34 = 0LL;
      v36 = v35;
    }
    else
    {
      v33 = WfpErrorToNtStatus(v10);
      v36 = 0LL;
      v34 = (_WORD *)a2;
    }
    LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v36, v34, *v43, 1u, v22, v33, a5);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return DoesReceivePacketNeedTunnelClassification;
}
