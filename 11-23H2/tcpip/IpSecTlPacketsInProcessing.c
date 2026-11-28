/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C001DA70
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C00C0690 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C00E169E (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C00E17EC (IPSecCheckInboundContextTransportVerified.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C01A26BC (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01A2BB8 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C01A4260 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecAuditEvent @ 0x1C01AB79C (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0257466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecCheckInboundContextVerified @ 0x1C025768E (IPSecCheckInboundContextVerified.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0268234 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02694F4 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C0269584 (IPSecReleaseInboundTunnelState.c)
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
  unsigned int v10; // r15d
  __int64 v11; // r14
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // r13d
  __int64 SecurityContext; // rax
  __int64 v19; // rax
  unsigned int v20; // esi
  __int64 v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int *v27; // rbx
  int v28; // esi
  unsigned int **v29; // r11
  unsigned int *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  PDEVICE_OBJECT v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int128 v36; // xmm0
  unsigned int *v37; // rax
  __int64 v38; // rbx
  unsigned int *v39; // rcx
  __int64 v40; // rdx
  __int16 v41; // r9
  __int16 v42; // r10
  int v43; // eax
  __int64 v48; // [rsp+80h] [rbp-80h]
  _DWORD v49[16]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-30h] BYREF
  int v51; // [rsp+E0h] [rbp-20h]
  __int128 v52; // [rsp+E8h] [rbp-18h] BYREF
  int v53; // [rsp+F8h] [rbp-8h]

  v10 = 1;
  v11 = 0LL;
  v12 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v12 || v12 == MmBadPointer )
  {
    v13 = 0LL;
  }
  else
  {
    v14 = v12[3];
    v13 = v14;
    if ( v14 )
    {
      if ( a7 && !a1 )
        IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 168);
      SecurityContext = IpSecGetSecurityContext(a9);
      if ( SecurityContext && (v19 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v19 + 508) & 0x20) != 0
        || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
        && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8)) )
      {
        v20 = 0;
        v21 = *(_QWORD *)(a2 + 8);
        v22 = *(__int64 **)(a2 + 16);
        if ( a4 == 41 )
          v20 = 41;
        v16 = 4;
        v23 = 4LL;
        v48 = *(_QWORD *)(v14 + 8);
        v24 = *v22;
        if ( a1 )
          v23 = 6LL;
        v11 = IPSecInboundVerifyPacketOnDetunneling(v23, v24, *(_QWORD *)(v21 + 16), a3, a4, 0, *(_QWORD *)(v14 + 8));
        v13 = v14;
        if ( !v11 )
        {
          IPSecReleaseInboundTunnelState(v14);
          v11 = IPSecNlReceiveDeTunneledDatagram(a2, a9, v48, v20, a2);
          if ( !v11 )
            return 2;
        }
      }
      else
      {
        v25 = IpSecGetSecurityContext(a9);
        v16 = 4;
        if ( v25 && (unsigned int)IPSecCheckInboundContextVerified(v25)
          || (_InterlockedAdd(&dword_1C021E5C0, 1u), !a7)
          || (*(_DWORD *)(a7 + 200) & 4) == 0 )
        {
          if ( (*(_DWORD *)v14 & 0x8000) != 0
            || (unsigned int)IPSecCheckInboundContextTransportVerified(v14)
            || (v11 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v31, a7), v13 = v14, !v11) )
          {
            v13 = v14;
            if ( !(unsigned __int8)IPSecPacketIsContextRcvPass1(a9) )
            {
              if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v14) )
              {
                v32 = *(_QWORD *)(v14 + 560);
                if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                                      v14 + 496,
                                      1LL,
                                      v32 + 376,
                                      *(_DWORD *)(v32 + 508) & 0x200) )
                {
                  v33 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10LL,
                      &WPP_03b80721664a3460281cb6818f196f16_Traceguids,
                      *(unsigned int *)(v32 + 216));
                  }
                  v11 = WfpReportSysErrorAsNtStatus(v33, "IpSecTlPacketsInProcessing", 3224764419LL);
                }
              }
            }
          }
        }
        else
        {
          _InterlockedAdd(&dword_1C021E5BC, 1u);
          v11 = WfpReportSysErrorAsNtStatus(v26, "IpSecTlPacketsInProcessing", 3224764419LL);
          v13 = v14;
        }
      }
      v27 = a3;
      v28 = a1;
      goto LABEL_29;
    }
  }
  if ( !a7 )
    return v10;
  v15 = *(_DWORD *)(a7 + 200);
  v16 = 4;
  if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
    return v10;
  v28 = a1;
  v27 = a3;
  v51 = 0;
  v34 = 4LL;
  v50 = 0LL;
  if ( a1 )
    v34 = 6LL;
  IPSecGetIPsecIPAddrFromPointer(a3, v34, &v50);
  IPSecAuditEvent(&v50, 0LL, 4963LL);
  v11 = WfpReportSysErrorAsNtStatus(v35, "IpSecTlPacketsInProcessing", 3224764423LL);
LABEL_29:
  if ( v11 )
  {
    memset(v49, 0, sizeof(v49));
    v29 = *(unsigned int ***)(a2 + 16);
    if ( v28 )
    {
      v36 = *(_OWORD *)v27;
      v37 = *v29;
      v49[0] = 6;
      *(_OWORD *)&v49[1] = v36;
      *(_OWORD *)&v49[5] = *(_OWORD *)v37;
    }
    else
    {
      v49[1] = _byteswap_ulong(*v27);
      v30 = *v29;
      v49[0] = 4;
      v49[2] = _byteswap_ulong(*v30);
    }
    LOWORD(v49[13]) = __ROR2__(a5, 8);
    HIWORD(v49[13]) = __ROR2__(a6, 8);
    LOBYTE(v49[14]) = a4;
    if ( v13 )
      v38 = *(_QWORD *)(v13 + 8);
    else
      v38 = 0LL;
    if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
    {
      v53 = 0;
      v51 = 0;
      v52 = 0LL;
      if ( v28 )
        v16 = 6;
      v39 = *v29;
      v50 = 0LL;
      IPSecGetIPsecIPAddrFromPointer(v39, v16, &v50);
      IPSecGetIPsecIPAddrFromPointer(a3, v40, &v52);
      IpsecReportPacketDropToPktMon(a9, v11, a4, 0, 1, (__int64)&v52, (__int64)&v50, v42, v41, 1, -536838135);
    }
    if ( v38 )
      v43 = *(_DWORD *)(v38 + 216);
    else
      v43 = 0;
    IPSecFireDiagEvent((unsigned int)v49, 0, 0, 1, v43, v11, a9);
    return 0;
  }
  return v10;
}
