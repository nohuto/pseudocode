/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A2750
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C01A28C4 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecCacheSA @ 0x1C01A8AE4 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01A8D00 (IPsecGetCachedSA.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02566D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02684A4 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstCachedSA(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  PDEVICE_OBJECT v12; // rcx
  __int64 CachedSA; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  CachedSA = IPsecGetCachedSA(a3, 26LL);
  v7 = CachedSA;
  if ( (unsigned int)IPSecIsInboundContextTunnel(a2) )
    v9 = *(_QWORD *)(a2 + 560);
  else
    v9 = *(_QWORD *)(a2 + 8);
  if ( v7 && v7 == v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
        *(_DWORD *)(v9 + 216));
    }
    goto LABEL_13;
  }
  if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v8) )
  {
    v5 = IPsecFwInboundVerifyPacketAgainstSATS(a1, a2, v9);
    if ( v5 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( !v7 )
  {
LABEL_12:
    *(_DWORD *)(v9 + 508) |= 0x40u;
    IPsecCacheSA(a3, v9);
    goto LABEL_13;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
  v5 = WfpReportSysErrorAsNtStatus((__int64)v12, (int)"IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
LABEL_13:
  if ( v7 )
    IPSecDeRefSa(v10, &CachedSA);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPsecFwInboundVerifyPacketAgainstCachedSA", 2350LL);
  return v5;
}
