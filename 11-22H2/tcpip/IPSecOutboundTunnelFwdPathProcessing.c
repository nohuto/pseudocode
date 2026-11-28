/*
 * XREFs of IPSecOutboundTunnelFwdPathProcessing @ 0x1C0261000
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C02622F0 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecCreateFwdState @ 0x1C02686E8 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C02693B4 (IPsecLookupFwdState.c)
 *     IPsecParseFwdPkt @ 0x1C0269414 (IPsecParseFwdPkt.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0269A44 (IPsecUpdateFwdStateForAllowedPkt.c)
 */

__int64 __fastcall IPSecOutboundTunnelFwdPathProcessing(
        __int64 a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 FwdState; // rbx
  int v8; // ebp
  unsigned int v9; // r15d
  int v10; // r13d
  int v14; // r12d
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax

  FwdState = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v14 = **(_DWORD **)(*(_QWORD *)(a3 + 56) + 72LL);
  *a7 = 0;
  v15 = *(_DWORD *)a4 | 0x80800;
  *(_DWORD *)a4 = v15;
  if ( (v15 & 0x4000000) != 0 )
  {
    v15 |= 0x2000000u;
    *(_DWORD *)a4 = v15;
  }
  if ( (v15 & 0x10000000) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    LOBYTE(v17) = 0;
    if ( *(_DWORD *)(v16 + 144) == 3 )
      v17 = *(_DWORD *)(v16 + 152);
    *(_BYTE *)(a4 + 612) = (v17 & 0x40) != 0;
  }
  v18 = gIPsecFwdStateTrackingEnabledV6;
  if ( *(_WORD *)a1 == 8 )
    v18 = gIPsecFwdStateTrackingEnabledV4;
  if ( v18 )
  {
    if ( *(_DWORD *)(a6 + 88)
      || (FwdState = IPsecParseFwdPkt(a2)) == 0
      && ((v19 = IPsecLookupFwdState(a6), (*a5 = v19) == 0)
       || (FwdState = IPsecUpdateFwdStateForAllowedPkt(a6, 0LL, v19, v20)) == 0) )
    {
      if ( *a5 )
      {
        v8 = *(_DWORD *)(*a5 + 288) & 1;
        if ( (*(_DWORD *)(*a5 + 288) & 2) != 0 )
          v9 = 1;
      }
      if ( (v14 & 0x800) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(0LL, 0LL, a6)
        || (v14 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(0LL, a6) )
      {
        v10 = 1;
        *a7 = 1;
      }
      else if ( (v14 & 0x400) == 0 || v9 || v8 || *(_DWORD *)(a6 + 84) )
      {
        v9 = 1;
      }
      else
      {
        *(_DWORD *)a4 |= 0x10000u;
      }
      if ( *a5 || v10 || (FwdState = IPsecCreateFwdState(a6, v9, 0LL, a5)) == 0 )
      {
        v21 = *a5;
        if ( *a5 )
        {
          *(_QWORD *)(a4 + 600) = v21;
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 212));
        }
      }
    }
    if ( FwdState )
      WfpReportErrorIPSec(FwdState, "IPSecOutboundTunnelFwdPathProcessing", 5379LL);
  }
  return FwdState;
}
