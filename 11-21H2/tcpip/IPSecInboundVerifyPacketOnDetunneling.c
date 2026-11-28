/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C019486C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C024DE80 (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C024DEE4 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C0252574 (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecIsSaRasOrGwSvc @ 0x1C0252828 (IPSecIsSaRasOrGwSvc.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v10; // rcx
  int v11; // r10d
  int v12; // r8d
  int v13; // r8d
  int v14; // r10d
  __int64 v15; // r11
  __int64 v16; // rax
  int v17; // r8d
  void *v18; // r11
  __int64 v19; // rbx
  __int64 v20; // rax

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7);
  if ( v11 != IPVersionFromSadbSa )
  {
LABEL_17:
    v12 = -1070202877;
    goto LABEL_18;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_4;
  if ( v11 == 4 )
  {
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v10) || v13 == v14 || v13 == 41 )
    {
      v16 = IPSecInboundVerifyPacketOnDetunnelingV4(a2, v15, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v12 = -1070202875;
LABEL_18:
    v19 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecInboundVerifyPacketOnDetunneling", v12);
LABEL_19:
    if ( !v19 )
      return v19;
    goto LABEL_20;
  }
  if ( !(unsigned int)IPSecIsSaRasOrGwSvc() && v17 != 41 )
    goto LABEL_4;
  v16 = IPSecInboundVerifyPacketOnDetunnelingV6(a2, v18);
LABEL_13:
  v19 = v16;
  if ( !v16 )
  {
    v20 = *(_QWORD *)(a7 + 1056);
    if ( !v20 )
      return v19;
    if ( !a3 || v20 == a3 )
      goto LABEL_19;
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C0214E9C);
  if ( v19 )
    WfpReportErrorIPSec(v19, "IPSecInboundVerifyPacketOnDetunneling");
  return v19;
}
