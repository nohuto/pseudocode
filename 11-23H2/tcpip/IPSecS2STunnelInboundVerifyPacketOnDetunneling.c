/*
 * XREFs of IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C01A775C
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_DDd @ 0x1C014D28C (WPP_SF_DDd.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecS2STunnelInboundVerifyPacketOnDetunneling(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  int v5; // r9d
  int v6; // r8d
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 560);
  v4 = 0LL;
  v5 = *(_DWORD *)(v3 + 368);
  v6 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 232LL);
  if ( v6 != v5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v11 = v6;
      v10 = *(_DWORD *)(v3 + 216);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
        v5,
        v10,
        v11);
    }
    v8 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecS2STunnelInboundVerifyPacketOnDetunneling", -1070202877);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecS2STunnelInboundVerifyPacketOnDetunneling", 4790LL);
  }
  return v4;
}
