/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecInboundTunnelFilterCalloutClassifyV4
 *     IPSecInboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     GetAddressAndPortsFromInFixedValues
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPsecIsFwdLayerId
 *     IPsecIsResponderImpersonationSa
 *     IPSecIsSaVirtualIfTunneled
 *     IpsecReportPacketDropToPktMon
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 *     IPsecTunnelIsInnerPktICMPv6
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     WfpErrorToNtStatus
 *     WfpReportAppErrorAsNtStatus
 *     WfpTestNblflag
 */

char __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        NET_BUFFER_LIST *a5,
        __int64 *a6,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v9; // edi
  __int64 v10; // r12
  __int64 *v13; // rbx
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  int *SecurityContext; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned int *v24; // rdx
  _QWORD *v25; // r10
  __int64 v26; // r11
  __int64 v27; // r10
  __int64 v28; // r11
  int *v29; // rcx
  int v30; // r12d
  int v31; // eax
  int v32; // eax
  __int16 *v33; // rdx
  int *v34; // r10
  int *v35; // rcx
  __int64 v37; // [rsp+20h] [rbp-A9h]
  unsigned int v38; // [rsp+60h] [rbp-69h] BYREF
  int v39; // [rsp+64h] [rbp-65h] BYREF
  int v40; // [rsp+68h] [rbp-61h] BYREF
  __int64 *v41; // [rsp+70h] [rbp-59h]
  __int64 v42; // [rsp+78h] [rbp-51h]
  __int64 v43; // [rsp+80h] [rbp-49h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v44; // [rsp+88h] [rbp-41h]
  __int64 v45; // [rsp+90h] [rbp-39h]
  __int128 v46; // [rsp+98h] [rbp-31h] BYREF
  int v47; // [rsp+A8h] [rbp-21h]
  __int128 v48; // [rsp+B0h] [rbp-19h] BYREF
  int v49; // [rsp+C0h] [rbp-9h]

  v9 = 0;
  v10 = 0LL;
  v40 = 0;
  v39 = 0;
  v13 = a6;
  v44 = a7;
  v43 = a8;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  v45 = a4;
  v38 = a1;
  v41 = a6;
  v42 = 0LL;
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
  {
    return DoesReceivePacketNeedTunnelClassification;
  }
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag((__int64)a5);
  if ( !(_DWORD)DoesReceivePacketNeedTunnelClassification )
  {
    LODWORD(v37) = v38;
    DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                  a2,
                                                  a3,
                                                  (__int64)a5,
                                                  (__int64)a6,
                                                  v37);
    v9 = DoesReceivePacketNeedTunnelClassification;
    if ( !DoesReceivePacketNeedTunnelClassification )
    {
      *a9 = 4097;
      SecurityContext = (int *)IpSecGetSecurityContext((__int64)a5);
      v16 = (__int64)SecurityContext;
      if ( SecurityContext )
      {
        v17 = *SecurityContext;
        if ( (v17 & 8) != 0 )
        {
          v42 = v16;
          v10 = v16;
          if ( (v17 & 0x4000000) != 0 )
          {
            *(_DWORD *)v16 = v17 | 0x10000000;
            IPsecCopyInFixedValuesTo5Tuple((__int16 *)a2, v16 + 496);
          }
        }
      }
      if ( IPsecIsFwdLayerId(*(_WORD *)a2) )
      {
        DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(
                                                      a2,
                                                      a5,
                                                      (__int64)v41,
                                                      v44,
                                                      v43,
                                                      &v39);
        v9 = DoesReceivePacketNeedTunnelClassification;
        if ( DoesReceivePacketNeedTunnelClassification )
        {
          goto LABEL_16;
        }
        if ( v39 )
        {
LABEL_43:
          *a9 = 4098;
          goto LABEL_44;
        }
      }
      else if ( !v16 || (*(_DWORD *)v16 & 8) == 0 )
      {
        v29 = *(int **)(v41[7] + 72);
        v30 = *v29;
        if ( (*v29 & 0x800) == 0
          || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(v16, a2, 0LL),
              !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
        {
          if ( (v30 & 0x1000) == 0
            || (LOBYTE(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL),
                !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
          {
            _InterlockedIncrement(&dword_1C021E5B4);
            LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpReportAppErrorAsNtStatus(
                                                                   (__int64)v29,
                                                                   "IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                                   -1070202873);
            v9 = DoesReceivePacketNeedTunnelClassification;
            goto LABEL_16;
          }
        }
        goto LABEL_43;
      }
      if ( (*(_DWORD *)v16 & 0x400) != 0 && (v18 = (__int64)v41, v41[6] == *(_QWORD *)(v10 + 472)) )
      {
        if ( *(_QWORD *)(v16 + 8) && (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v16 + 8)) )
        {
          v23 = *(_QWORD *)(a2 + 8);
          v24 = (unsigned int *)(v23 + 24);
          v25 = (_QWORD *)(v23 + 40);
          if ( v38 != 4 )
          {
            v24 = *(unsigned int **)v24;
            v25 = (_QWORD *)*v25;
          }
          DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                        v38,
                                                        v24,
                                                        **(_QWORD **)(v23 + 104),
                                                        (__int64)v25,
                                                        *(unsigned __int8 *)(v23 + 8),
                                                        1,
                                                        v22);
          v9 = DoesReceivePacketNeedTunnelClassification;
          if ( DoesReceivePacketNeedTunnelClassification )
          {
            goto LABEL_16;
          }
          if ( a3 )
          {
            *(_OWORD *)(a3 + 368) = *(_OWORD *)(*(_QWORD *)(v16 + 8) + 336LL);
          }
        }
        LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsFwdLayerId(*(_WORD *)a2);
        if ( !(_DWORD)DoesReceivePacketNeedTunnelClassification )
        {
          v26 = *(_QWORD *)(v16 + 8);
          if ( v26 )
          {
            DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
            if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
            {
              LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v26 + 224);
              if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
              {
                if ( (*(_DWORD *)(v27 + 48) & 0x100000) == 0 )
                {
                  LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v28 + 216);
                  if ( *(_DWORD *)(v27 + 196) != (_DWORD)DoesReceivePacketNeedTunnelClassification )
                  {
                    LOBYTE(DoesReceivePacketNeedTunnelClassification) = _InterlockedExchange(
                                                                          (volatile __int32 *)(v27 + 196),
                                                                          DoesReceivePacketNeedTunnelClassification);
                  }
                }
              }
            }
          }
        }
        if ( (*(_DWORD *)v16 & 0x4000000) == 0
          || (DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v10, v38, a2),
              v9 = DoesReceivePacketNeedTunnelClassification,
              !DoesReceivePacketNeedTunnelClassification) )
        {
          *a9 = 4098;
          *(_DWORD *)v16 |= 0x20u;
          _InterlockedIncrement64(&qword_1C021E5F8);
LABEL_44:
          a5->Flags |= 0x8000000u;
        }
      }
      else
      {
        _InterlockedIncrement(&dword_1C021E5BC);
        LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpReportAppErrorAsNtStatus(
                                                               v18,
                                                               "IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                               -1070202877);
        v9 = DoesReceivePacketNeedTunnelClassification;
      }
LABEL_16:
      v13 = v41;
    }
  }
  if ( *a9 == 4097 )
  {
    v19 = v45;
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, v19, (__int64)a5, v9);
    if ( v42 && (v20 = *(_QWORD *)(v42 + 560)) != 0 )
    {
      v21 = *(_DWORD *)(v20 + 216);
    }
    else
    {
      v21 = v40;
    }
    if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
    {
      LOWORD(v38) = 0;
      v49 = 0;
      v47 = 0;
      LOWORD(v39) = 0;
      v40 = 0;
      v48 = 0LL;
      v46 = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a2, &v40, &v48, &v46, &v38, &v39);
      v31 = WfpErrorToNtStatus(v9);
      IpsecReportPacketDropToPktMon((__int64)a5, v31, v40, 0, 1, &v48, &v46, v38, v39, 1, -536838131);
    }
    if ( v43 && *(_DWORD *)(v43 + 88) )
    {
      v32 = WfpErrorToNtStatus(v9);
      v33 = 0LL;
      v35 = v34;
    }
    else
    {
      v32 = WfpErrorToNtStatus(v9);
      v35 = 0LL;
      v33 = (__int16 *)a2;
    }
    LOBYTE(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v35, v33, *v13, 1, v21, v32, (__int64)a5);
    if ( a3 )
    {
      *(_BYTE *)(a3 + 392) = 1;
    }
  }
  return DoesReceivePacketNeedTunnelClassification;
}
