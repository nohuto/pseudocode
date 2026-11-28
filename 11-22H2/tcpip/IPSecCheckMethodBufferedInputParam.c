/*
 * XREFs of IPSecCheckMethodBufferedInputParam @ 0x1C0271208
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ABEB4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C026E430 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C026E51C (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026E6E0 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C026E87C (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C026EF10 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C026EFC8 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C026F0FC (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedInputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedInputParam", -1073741789);
    v2 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedInputParam", 26LL);
  }
  return v2;
}
