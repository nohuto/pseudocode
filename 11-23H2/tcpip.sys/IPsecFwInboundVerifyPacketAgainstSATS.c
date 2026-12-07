/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstSATS
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     memset
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstSATS(NET_BUFFER_LIST *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v9);
  if ( !v6 )
  {
    if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                         (__int64)v9,
                         1,
                         a3 + 376,
                         *(_DWORD *)(a3 + 508) & 0x200) )
    {
      return v6;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
        *(_DWORD *)(a3 + 216));
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v7, "IPsecFwInboundVerifyPacketAgainstSATS", -1070202877);
  }
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecFwInboundVerifyPacketAgainstSATS", 2236LL);
  }
  return v6;
}
