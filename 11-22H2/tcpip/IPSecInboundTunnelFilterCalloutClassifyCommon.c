/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C025EAA0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C025EC10 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C025FDA0 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C025FE80 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpTestNblflag @ 0x1C00DBCC8 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C01A195C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C01A68DC (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C01A7914 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x1C01AA330 (GetAddressAndPortsFromInFixedValues.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AA5F8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0256466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C025650A (IPsecIsResponderImpersonationSa.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C025E8F4 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C025FF58 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C02617F0 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecIsFwdLayerId @ 0x1C0262254 (IPsecIsFwdLayerId.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C02622F0 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 */

__int64 __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rdi
  __int64 v10; // r12
  __int64 *v13; // rbx
  __int64 result; // rax
  int *SecurityContext; // rax
  int *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // r9
  __int64 v23; // rax
  _QWORD *v24; // rdx
  _QWORD *v25; // r10
  __int64 v26; // r11
  __int64 v27; // r10
  __int64 v28; // r11
  int *v29; // rcx
  int v30; // r12d
  unsigned int v31; // eax
  int v32; // eax
  unsigned __int16 *v33; // rdx
  _BYTE *v34; // r10
  _BYTE *v35; // rcx
  unsigned int v36; // [rsp+20h] [rbp-A9h]
  unsigned int v37; // [rsp+60h] [rbp-69h] BYREF
  int v38; // [rsp+64h] [rbp-65h] BYREF
  int v39; // [rsp+68h] [rbp-61h] BYREF
  __int64 v40; // [rsp+70h] [rbp-59h]
  int *v41; // [rsp+78h] [rbp-51h]
  __int64 v42; // [rsp+80h] [rbp-49h]
  __int64 v43; // [rsp+88h] [rbp-41h]
  __int64 v44; // [rsp+90h] [rbp-39h]
  __int128 v45; // [rsp+98h] [rbp-31h] BYREF
  int v46; // [rsp+A8h] [rbp-21h]
  __int128 v47; // [rsp+B0h] [rbp-19h] BYREF
  int v48; // [rsp+C0h] [rbp-9h]

  v9 = 0LL;
  v10 = 0LL;
  v39 = 0;
  v38 = 0;
  v13 = a6;
  v43 = a7;
  v42 = a8;
  result = (unsigned int)a9[6];
  v44 = a4;
  v37 = a1;
  v40 = (__int64)a6;
  v41 = 0LL;
  if ( (result & 1) == 0 )
    return result;
  *a9 = 4098;
  result = WfpTestNblflag(a5);
  if ( !(_DWORD)result )
  {
    v36 = v37;
    result = IPSecDoesReceivePacketNeedTunnelClassification(a2, a3, a5, (__int64)a6);
    v9 = result;
    if ( !result )
    {
      *a9 = 4097;
      SecurityContext = (int *)IpSecGetSecurityContext(a5);
      v16 = SecurityContext;
      if ( SecurityContext )
      {
        v17 = *SecurityContext;
        if ( (v17 & 8) != 0 )
        {
          v41 = v16;
          v10 = (__int64)v16;
          if ( (v17 & 0x4000000) != 0 )
          {
            *v16 = v17 | 0x10000000;
            IPsecCopyInFixedValuesTo5Tuple((__int16 *)a2, (__int64)(v16 + 124));
          }
        }
      }
      if ( (unsigned int)IPsecIsFwdLayerId(*a2) )
      {
        result = IPSecInboundTunnelFwdPathProcessing(a2, a5, v40, v43, v42, &v38);
        v9 = result;
        if ( result )
          goto LABEL_16;
        if ( v38 )
        {
LABEL_43:
          *a9 = 4098;
          goto LABEL_44;
        }
      }
      else if ( !v16 || (*v16 & 8) == 0 )
      {
        v29 = *(int **)(*(_QWORD *)(v40 + 56) + 72LL);
        v30 = *v29;
        if ( (*v29 & 0x800) == 0 || (result = IPsecTunnelIsInnerPktIPsecRelated(v16, a2, 0LL), !(_DWORD)result) )
        {
          if ( (v30 & 0x1000) == 0 || (result = IPsecTunnelIsInnerPktICMPv6(a2, 0LL), !(_DWORD)result) )
          {
            _InterlockedIncrement(&dword_1C021D5F4);
            result = WfpReportAppErrorAsNtStatus(
                       (__int64)v29,
                       (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                       -1070202873);
            v9 = result;
            goto LABEL_16;
          }
        }
        goto LABEL_43;
      }
      if ( (*v16 & 0x400) != 0 && (v18 = v40, *(_QWORD *)(v40 + 48) == *(_QWORD *)(v10 + 472)) )
      {
        if ( *((_QWORD *)v16 + 1) && (unsigned int)IPSecIsSaVirtualIfTunneled(*((_QWORD *)v16 + 1)) )
        {
          v23 = *((_QWORD *)a2 + 1);
          v24 = (_QWORD *)(v23 + 24);
          v25 = (_QWORD *)(v23 + 40);
          if ( v37 != 4 )
          {
            v24 = (_QWORD *)*v24;
            v25 = (_QWORD *)*v25;
          }
          result = IPSecInboundVerifyPacketOnDetunneling(
                     v37,
                     v24,
                     **(_QWORD **)(v23 + 104),
                     (__int64)v25,
                     *(unsigned __int8 *)(v23 + 8),
                     1u,
                     v22);
          v9 = result;
          if ( result )
            goto LABEL_16;
          if ( a3 )
            *(_OWORD *)(a3 + 368) = *(_OWORD *)(*((_QWORD *)v16 + 1) + 336LL);
        }
        result = IPsecIsFwdLayerId(*a2);
        if ( !(_DWORD)result )
        {
          v26 = *((_QWORD *)v16 + 1);
          if ( v26 )
          {
            result = *(_QWORD *)(a3 + 8);
            if ( *(_QWORD *)result )
            {
              result = IPsecIsResponderImpersonationSa(v26 + 224);
              if ( (_DWORD)result )
              {
                if ( (*(_DWORD *)(v27 + 48) & 0x100000) == 0 )
                {
                  result = *(unsigned int *)(v28 + 216);
                  if ( *(_DWORD *)(v27 + 196) != (_DWORD)result )
                    result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v27 + 196), result);
                }
              }
            }
          }
        }
        if ( (*v16 & 0x4000000) == 0
          || (result = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v10, v37, (__int64)a2), (v9 = result) == 0) )
        {
          *a9 = 4098;
          *v16 |= 0x20u;
          _InterlockedIncrement64(&qword_1C021D638);
LABEL_44:
          *(_DWORD *)(a5 + 136) |= 0x8000000u;
        }
      }
      else
      {
        _InterlockedIncrement(&dword_1C021D5FC);
        result = WfpReportAppErrorAsNtStatus(v18, (int)"IPSecInboundTunnelFilterCalloutClassifyCommon", -1070202877);
        v9 = result;
      }
LABEL_16:
      v13 = (__int64 *)v40;
    }
  }
  if ( *a9 == 4097 )
  {
    v19 = v44;
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, v19, a5, v9, v36);
    if ( v41 && (v20 = *((_QWORD *)v41 + 70)) != 0 )
      v21 = *(_DWORD *)(v20 + 216);
    else
      v21 = v39;
    if ( byte_1C0221880 && (dword_1C021D738 & 2) != 0 )
    {
      LOWORD(v37) = 0;
      v48 = 0;
      v46 = 0;
      LOWORD(v38) = 0;
      v39 = 0;
      v47 = 0LL;
      v45 = 0LL;
      GetAddressAndPortsFromInFixedValues(a2, &v39, &v47, &v45, &v37, &v38);
      v31 = WfpErrorToNtStatus(v9);
      IpsecReportPacketDropToPktMon(a5, v31, v39, 0, 1, &v47, &v45, v37, v38, 1, -536838131);
    }
    if ( v42 && *(_DWORD *)(v42 + 88) )
    {
      v32 = WfpErrorToNtStatus(v9);
      v33 = 0LL;
      v35 = v34;
    }
    else
    {
      v32 = WfpErrorToNtStatus(v9);
      v35 = 0LL;
      v33 = a2;
    }
    result = IPSecFireDiagEvent(v35, v33, *v13, 1u, v21, v32, a5);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return result;
}
