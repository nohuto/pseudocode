/*
 * XREFs of IPsecQueryOffloadDone @ 0x1C026F084
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0271254 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecQueryOffloadDone(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx

  WfpTraceEnterFunction((__int64)"IPsecQueryOffloadDone");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 4LL);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecQueryOffloadDone", 598LL);
  }
  else
  {
    *a2 = gIPsecOffloadStats;
    *a3 = 4;
  }
  return v7;
}
