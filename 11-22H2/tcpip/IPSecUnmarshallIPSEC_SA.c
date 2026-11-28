/*
 * XREFs of IPSecUnmarshallIPSEC_SA @ 0x1C026F544
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     WfpMidlObjectDecode @ 0x1C01D9BB0 (WfpMidlObjectDecode.c)
 */

__int64 __fastcall IPSecUnmarshallIPSEC_SA(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_DRIVER_SA_Decode, a1, a2, a3);
  v4 = v3;
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPSecUnmarshallIPSEC_SA", 50LL);
  return v4;
}
