/*
 * XREFs of IPSecInboundTunnelFwdPathProcessing @ 0x1C025FF58
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C02622F0 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02686E8 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C02693B4 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C0269414 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0269A44 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecInboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 FwdState; // rbx
  _DWORD *SecurityContext; // rax
  _DWORD *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // esi
  __int64 v16; // rcx
  __int64 updated; // rax
  __int64 v18; // r8
  volatile signed __int32 *v19; // rdx
  _BOOL8 v20; // r9
  int v21; // esi
  __int64 v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-48h]

  v24 = 0LL;
  *a6 = 0;
  FwdState = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  v11 = SecurityContext;
  if ( !SecurityContext )
    goto LABEL_10;
  v12 = *SecurityContext;
  if ( (v12 & 0x4000000) != 0 )
  {
    v12 |= 0x2000000u;
    *v11 = v12;
  }
  if ( (v12 & 0x10000000) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    LOBYTE(v14) = 0;
    if ( *(_DWORD *)(v13 + 144) == 3 )
      v14 = *(_DWORD *)(v13 + 152);
    *((_BYTE *)v11 + 488) = (v14 & 0x40) != 0;
  }
  if ( (v12 & 8) != 0 )
    v15 = 0;
  else
LABEL_10:
    v15 = 1;
  v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v16 = (unsigned int)gIPsecFwdStateTrackingEnabledV4;
  if ( !(_DWORD)v16 )
  {
    if ( !v15 )
      return FwdState;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a5 + 88) )
  {
    FwdState = IPsecParseFwdPkt(a2);
    if ( FwdState )
      goto LABEL_43;
    *a4 = IPsecLookupFwdState(a5);
  }
  v18 = *a4;
  v19 = (volatile signed __int32 *)(*a4 + 288LL);
  v20 = !*a4 || (*v19 & 1) != 0;
  if ( v15 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
    v21 = *(_DWORD *)v16;
    if ( (!v18 || (*v19 & 2) == 0)
      && ((v21 & 0x400) != 0 && !v20
       || (v21 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a5)
       || (v21 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a5)) )
    {
      *a6 = 1;
    }
    if ( !*a6 )
    {
LABEL_15:
      _InterlockedIncrement(&dword_1C021D5F4);
      updated = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecInboundTunnelFwdPathProcessing", -1070202873);
      goto LABEL_42;
    }
  }
  else
  {
    v22 = *((_QWORD *)v11 + 70);
    v24 = v22;
    if ( v18 )
    {
      if ( (*v19 & 2) == 0 )
        _InterlockedOr(v19, 2u);
      goto LABEL_40;
    }
    FwdState = IPsecCreateFwdState(a5, 1LL, v22, a4);
    if ( FwdState )
      goto LABEL_43;
  }
  v22 = v24;
LABEL_40:
  if ( !*a4 )
    goto LABEL_43;
  updated = IPsecUpdateFwdStateForAllowedPkt(a5, v22, *a4, v20);
LABEL_42:
  FwdState = updated;
LABEL_43:
  if ( FwdState )
    WfpReportErrorIPSec(FwdState, "IPSecInboundTunnelFwdPathProcessing", 4688LL);
  return FwdState;
}
