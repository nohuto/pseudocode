/*
 * XREFs of IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C019962C
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_dDd @ 0x1C013C38C (WPP_SF_dDd.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecIsFwdLayerId @ 0x1C0257CA4 (IPsecIsFwdLayerId.c)
 */

__int64 __fastcall IPSecS2STunnelInboundVerifyPacketOnDetunneling(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // r10
  __int64 v5; // r8
  int v6; // r9d
  int v7; // r8d
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+28h] [rbp-10h]

  v3 = 0LL;
  IPsecIsFwdLayerId(*a3);
  v6 = *(_DWORD *)(v4 + 368);
  v7 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 232LL);
  if ( v7 != v6 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v12 = v7;
      v11 = *(_DWORD *)(v4 + 216);
      WPP_SF_dDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids,
        v6,
        v11,
        v12);
    }
    v9 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"IPSecS2STunnelInboundVerifyPacketOnDetunneling", -1070202877);
    v3 = v9;
    if ( v9 )
      WfpReportErrorIPSec(v9, "IPSecS2STunnelInboundVerifyPacketOnDetunneling");
  }
  return v3;
}
