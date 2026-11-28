/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A3570
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C01A36E4 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecCacheSA @ 0x1C01A9994 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01A9BB0 (IPsecGetCachedSA.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02576D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02694F4 (IPSecIsInboundContextTrafficSelectorEnabled.c)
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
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
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
  v5 = WfpReportSysErrorAsNtStatus((__int64)v12, (int)"IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
LABEL_13:
  if ( v7 )
    IPSecDeRefSa(v10, &CachedSA);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPsecFwInboundVerifyPacketAgainstCachedSA", 2352LL);
  return v5;
}
