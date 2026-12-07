/*
 * XREFs of IpSecTlPacketsInProcessing
 * Callers:
 *     InetInspectReceiveDatagram
 *     ProcessAleForTcpFastPath
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecAuditEvent
 *     IPSecCheckInboundContextTransportVerified
 *     IPSecCheckInboundContextVerified
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPSecFireDiagEvent
 *     IPSecGetIPsecIPAddrFromPointer
 *     IpSecGetSecurityContext
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecPacketIsContextRcvPass1
 *     IPSecReleaseInboundTunnelState
 *     IpsecReportPacketDropToPktMon
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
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
        NET_BUFFER_LIST *a9)
{
  unsigned int v10; // r15d
  __int64 v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // eax
  int v16; // r13d
  __int64 SecurityContext; // rax
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rax
  unsigned int **v22; // rdx
  __int64 v23; // rcx
  unsigned int *v24; // rdx
  _DWORD *v25; // rax
  __int64 v26; // rcx
  unsigned int *v27; // rbx
  int v28; // esi
  unsigned int **v29; // r11
  unsigned int *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  WPP_TRACE_CONTROL_BLOCK *v33; // rcx
  int v34; // edx
  __int64 v35; // rcx
  __int128 v36; // xmm0
  unsigned int *v37; // rax
  __int64 v38; // rbx
  unsigned int *v39; // rcx
  int v40; // edx
  __int16 v41; // r9
  __int16 v42; // r10
  int v43; // eax
  __int64 v48; // [rsp+80h] [rbp-80h]
  int v49[16]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-30h] BYREF
  int v51; // [rsp+E0h] [rbp-20h]
  __int128 v52; // [rsp+E8h] [rbp-18h] BYREF
  int v53; // [rsp+F8h] [rbp-8h]

  v10 = 1;
  v11 = 0LL;
  v12 = (_QWORD *)WfpNblInfoGet((__int64)a9);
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
      {
        IpSecAleCheckAndTakeOwnerShipExtensibleContext((__int64)a9, (__int64 *)(a7 + 168));
      }
      SecurityContext = IpSecGetSecurityContext((__int64)a9);
      if ( SecurityContext && (v19 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v19 + 508) & 0x20) != 0
        || IPSecPacketIsContextRcvPass1((__int64)a9) && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8)) )
      {
        v20 = 0;
        v21 = *(_QWORD *)(a2 + 8);
        v22 = *(unsigned int ***)(a2 + 16);
        if ( a4 == 41 )
        {
          v20 = 41;
        }
        v16 = 4;
        v23 = 4LL;
        v48 = *(_QWORD *)(v14 + 8);
        v24 = *v22;
        if ( a1 )
        {
          v23 = 6LL;
        }
        v11 = IPSecInboundVerifyPacketOnDetunneling(
                v23,
                v24,
                *(_QWORD *)(v21 + 16),
                (__int64)a3,
                a4,
                0,
                *(_QWORD *)(v14 + 8));
        v13 = v14;
        if ( !v11 )
        {
          IPSecReleaseInboundTunnelState(v14);
          v11 = IPSecNlReceiveDeTunneledDatagram(a2, a9, v48, v20, a2);
          if ( !v11 )
          {
            return 2;
          }
        }
      }
      else
      {
        v25 = (_DWORD *)IpSecGetSecurityContext((__int64)a9);
        v16 = 4;
        if ( v25 && IPSecCheckInboundContextVerified(v25)
          || (_InterlockedAdd(&dword_1C021E5C0, 1u), !a7)
          || (*(_DWORD *)(a7 + 200) & 4) == 0 )
        {
          if ( (*(_DWORD *)v14 & 0x8000) != 0
            || (unsigned int)IPSecCheckInboundContextTransportVerified((_DWORD *)v14)
            || (v11 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v31, a7), v13 = v14, !v11) )
          {
            v13 = v14;
            if ( !IPSecPacketIsContextRcvPass1((__int64)a9) )
            {
              if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)v14) )
              {
                v32 = *(_QWORD *)(v14 + 560);
                if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                                      v14 + 496,
                                      1,
                                      v32 + 376,
                                      *(_DWORD *)(v32 + 508) & 0x200) )
                {
                  v33 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 2u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                  {
                    WPP_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      0xAu,
                      (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
                      *(_DWORD *)(v32 + 216));
                  }
                  v11 = WfpReportSysErrorAsNtStatus((__int64)v33, "IpSecTlPacketsInProcessing", -1070202877);
                }
              }
            }
          }
        }
        else
        {
          _InterlockedAdd(&dword_1C021E5BC, 1u);
          v11 = WfpReportSysErrorAsNtStatus(v26, "IpSecTlPacketsInProcessing", -1070202877);
          v13 = v14;
        }
      }
      v27 = a3;
      v28 = a1;
      goto LABEL_29;
    }
  }
  if ( !a7 )
  {
    return v10;
  }
  v15 = *(_DWORD *)(a7 + 200);
  v16 = 4;
  if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
  {
    return v10;
  }
  v28 = a1;
  v27 = a3;
  v51 = 0;
  v34 = 4;
  v50 = 0LL;
  if ( a1 )
  {
    v34 = 6;
  }
  IPSecGetIPsecIPAddrFromPointer(a3, v34, &v50);
  IPSecAuditEvent(&v50, 0, 0x1363u);
  v11 = WfpReportSysErrorAsNtStatus(v35, "IpSecTlPacketsInProcessing", -1070202873);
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
    {
      v38 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      v38 = 0LL;
    }
    if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
    {
      v53 = 0;
      v51 = 0;
      v52 = 0LL;
      if ( v28 )
      {
        v16 = 6;
      }
      v39 = *v29;
      v50 = 0LL;
      IPSecGetIPsecIPAddrFromPointer(v39, v16, &v50);
      IPSecGetIPsecIPAddrFromPointer(a3, v40, &v52);
      IpsecReportPacketDropToPktMon((__int64)a9, v11, a4, 0, 1, &v52, &v50, v42, v41, 1, -536838135);
    }
    if ( v38 )
    {
      v43 = *(_DWORD *)(v38 + 216);
    }
    else
    {
      v43 = 0;
    }
    IPSecFireDiagEvent(v49, 0LL, 0LL, 1, v43, v11, (__int64)a9);
    return 0;
  }
  return v10;
}
