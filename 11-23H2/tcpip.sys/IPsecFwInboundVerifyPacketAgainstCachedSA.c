/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA
 * Callers:
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPsecCacheSA
 *     IPSecDeRefSa
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecGetCachedSA
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsInboundContextTunnel
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstCachedSA(NET_BUFFER_LIST *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  volatile signed __int32 *v7; // rbp
  _DWORD *v8; // rcx
  __int64 v9; // rbx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  volatile signed __int32 *CachedSA; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  CachedSA = IPsecGetCachedSA(a3, 0x1Au);
  v7 = CachedSA;
  if ( (unsigned int)IPSecIsInboundContextTunnel((_DWORD *)a2) )
  {
    v9 = *(_QWORD *)(a2 + 560);
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 8);
  }
  if ( v7 && v7 == (volatile signed __int32 *)v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        *(_DWORD *)(v9 + 216));
    }
    goto LABEL_13;
  }
  if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v8) )
  {
    v5 = IPsecFwInboundVerifyPacketAgainstSATS(a1, a2, v9);
    if ( v5 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( !v7 )
  {
LABEL_12:
    *(_DWORD *)(v9 + 508) |= 0x40u;
    IPsecCacheSA(a3, (volatile signed __int32 *)v9);
    goto LABEL_13;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
  v5 = WfpReportSysErrorAsNtStatus((__int64)v12, "IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
LABEL_13:
  if ( v7 )
  {
    IPSecDeRefSa((__int64)v10, &CachedSA);
  }
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPsecFwInboundVerifyPacketAgainstCachedSA", 2352LL);
  }
  return v5;
}
