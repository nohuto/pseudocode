/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C00098E0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C0194824 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C019486C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0194D50 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0196300 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019A0C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C019C58C (IPSecCheckInboundContextTransportVerified.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecAuditEvent @ 0x1C019D29C (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C025CC60 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C025D204 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C025DE24 (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C025E2D0 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C025E3A0 (IPSecReleaseInboundTunnelState.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  __int64 v10; // r14
  unsigned int v11; // r15d
  _QWORD *v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // r12d
  __int64 SecurityContext; // rax
  unsigned int v19; // r11d
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rsi
  PDEVICE_OBJECT v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // ecx
  unsigned int **v35; // r11
  unsigned int *v36; // rax
  __int128 v37; // xmm0
  unsigned int *v38; // rax
  __int64 v39; // rbx
  bool v40; // zf
  unsigned int *v41; // rcx
  __int64 v42; // rdx
  __int16 v43; // r9
  __int16 v44; // r10
  int v45; // eax
  __int64 v50; // [rsp+80h] [rbp-80h]
  _DWORD v51[16]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h] BYREF
  int v53; // [rsp+E0h] [rbp-20h]
  __int128 v54; // [rsp+E8h] [rbp-18h] BYREF
  int v55; // [rsp+F8h] [rbp-8h]

  v10 = 0LL;
  v11 = 1;
  v12 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v12 || v12 == MmBadPointer )
  {
    v14 = 0LL;
LABEL_4:
    if ( !a7 )
      return v11;
    v15 = *(_DWORD *)(a7 + 200);
    v16 = 4;
    if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
      return v11;
    v33 = 4LL;
    if ( a1 )
      v33 = 6LL;
    v53 = 0;
    v52 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(a3, v33, &v52);
    IPSecAuditEvent(&v52, 0LL, 4963LL);
    v32 = 3224764423LL;
LABEL_45:
    v28 = WfpReportSysErrorAsNtStatus(v31, "IpSecTlPacketsInProcessing", v32);
    goto LABEL_46;
  }
  v13 = v12[3];
  v14 = v13;
  if ( !v13 )
    goto LABEL_4;
  if ( a7 && !a1 )
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 168, 6LL);
  SecurityContext = IpSecGetSecurityContext(a9);
  v19 = 0;
  if ( SecurityContext && (v20 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v20 + 508) & 0x20) != 0
    || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
    && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v13 + 8)) )
  {
    v21 = *(_QWORD *)(a2 + 8);
    v22 = 41;
    v23 = *(__int64 **)(a2 + 16);
    v16 = 4;
    if ( a4 != 41 )
      v22 = v19;
    v24 = 4LL;
    v50 = *(_QWORD *)(v13 + 8);
    v25 = *v23;
    if ( a1 )
      v24 = 6LL;
    v10 = IPSecInboundVerifyPacketOnDetunneling(v24, v25, *(_QWORD *)(v21 + 16), a3, a4, v19, *(_QWORD *)(v13 + 8));
    v14 = v13;
    if ( !v10 )
    {
      IPSecReleaseInboundTunnelState(v13);
      v10 = IPSecNlReceiveDeTunneledDatagram(a2, a9, v50, v22, a2);
      if ( !v10 )
        return 2;
      goto LABEL_47;
    }
  }
  else
  {
    v26 = IpSecGetSecurityContext(a9);
    v16 = 4;
    if ( !v26 || !(unsigned int)IPSecCheckInboundContextVerified(v26) )
    {
      _InterlockedAdd(&dword_1C0214EA0, 1u);
      if ( a7 )
      {
        if ( (*(_DWORD *)(a7 + 200) & 4) != 0 )
        {
          _InterlockedAdd(&dword_1C0214E9C, 1u);
          v28 = WfpReportSysErrorAsNtStatus(v27, "IpSecTlPacketsInProcessing", 3224764419LL);
          v14 = v13;
LABEL_46:
          v10 = v28;
          goto LABEL_47;
        }
      }
    }
    if ( (*(_DWORD *)v13 & 0x8000) != 0
      || (unsigned int)IPSecCheckInboundContextTransportVerified(v13)
      || (v10 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v29, a7), v14 = v13, !v10) )
    {
      v14 = v13;
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v13)
        || (v30 = *(_QWORD *)(v13 + 560),
            (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                            v13 + 496,
                            1LL,
                            v30 + 376,
                            *(_DWORD *)(v30 + 508) & 0x200)) )
      {
LABEL_47:
        if ( !v10 )
          return v11;
        goto LABEL_48;
      }
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids,
          *(unsigned int *)(v30 + 216));
      }
      v32 = 3224764419LL;
      goto LABEL_45;
    }
  }
LABEL_48:
  memset(v51, 0, sizeof(v51));
  v34 = a1;
  v35 = *(unsigned int ***)(a2 + 16);
  if ( a1 )
  {
    v37 = *(_OWORD *)a3;
    v38 = *v35;
    v51[0] = 6;
    *(_OWORD *)&v51[1] = v37;
    *(_OWORD *)&v51[5] = *(_OWORD *)v38;
  }
  else
  {
    v51[1] = _byteswap_ulong(*a3);
    v36 = *v35;
    v51[0] = 4;
    v51[2] = _byteswap_ulong(*v36);
    v34 = 0;
  }
  LOWORD(v51[13]) = __ROR2__(a5, 8);
  HIWORD(v51[13]) = __ROR2__(a6, 8);
  LOBYTE(v51[14]) = a4;
  if ( v14 )
    v39 = *(_QWORD *)(v14 + 8);
  else
    v39 = 0LL;
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v40 = v34 == 0;
    v55 = 0;
    v41 = *v35;
    if ( !v40 )
      v16 = 6;
    v53 = 0;
    v54 = 0LL;
    v52 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(v41, v16, &v52);
    IPSecGetIPsecIPAddrFromPointer(a3, v42, &v54);
    IpsecReportPacketDropToPktMon(a9, v10, a4, 0, 1, (__int64)&v54, (__int64)&v52, v44, v43, 1, -536838135);
  }
  if ( v39 )
    v45 = *(_DWORD *)(v39 + 216);
  else
    v45 = 0;
  IPSecFireDiagEvent((unsigned int)v51, 0, 0, 1, v45, v10, a9);
  return 0;
}
