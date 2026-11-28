/*
 * XREFs of IPSecCheckMethodBufferedOutputParam @ 0x1C0271254
 * Callers:
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C026E5F0 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026E6E0 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026E87C (IPSecResponderCreateSPIHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C026EFC8 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C026F084 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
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
