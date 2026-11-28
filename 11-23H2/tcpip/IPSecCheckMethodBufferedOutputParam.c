/*
 * XREFs of IPSecCheckMethodBufferedOutputParam @ 0x1C02722A4
 * Callers:
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C026F640 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026F730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026F8CC (IPSecResponderCreateSPIHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C0270018 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C02700D4 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedOutputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedOutputParam", -1073741789);
    v2 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedOutputParam", 47LL);
  }
  return v2;
}
