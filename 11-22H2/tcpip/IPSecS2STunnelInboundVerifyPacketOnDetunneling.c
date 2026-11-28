/*
 * XREFs of IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C01A68DC
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_dDd @ 0x1C014CBAC (WPP_SF_dDd.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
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
      WPP_SF_dDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_f9adfc131e2837cb1fc3e5aee0987a1f_Traceguids,
        v5,
        v10,
        v11);
    }
    v8 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecS2STunnelInboundVerifyPacketOnDetunneling", -1070202877);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecS2STunnelInboundVerifyPacketOnDetunneling", 4749LL);
  }
  return v4;
}
