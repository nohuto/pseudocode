/*
 * XREFs of IPSecQueryGlobalStatisticsHndlr @ 0x1C026E5F0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0271254 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQueryGlobalStatisticsHndlr(unsigned int a1, _OWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _OWORD *v8; // rdi

  WfpTraceEnterFunction((__int64)"IPSecQueryGlobalStatisticsHndlr");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 216LL);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecQueryGlobalStatisticsHndlr", 574LL);
  }
  else
  {
    *a3 = 216;
    *a2 = *(_OWORD *)&gIPSecGlobalStats;
    a2[1] = *((_OWORD *)&gIPSecGlobalStats + 1);
    a2[2] = *((_OWORD *)&gIPSecGlobalStats + 2);
    a2[3] = *((_OWORD *)&gIPSecGlobalStats + 3);
    a2[4] = *((_OWORD *)&gIPSecGlobalStats + 4);
    a2[5] = *((_OWORD *)&gIPSecGlobalStats + 5);
    a2[6] = *((_OWORD *)&gIPSecGlobalStats + 6);
    v8 = a2 + 8;
    *(v8 - 1) = *((_OWORD *)&gIPSecGlobalStats + 7);
    *v8 = *((_OWORD *)&gIPSecGlobalStats + 8);
    v8[1] = *((_OWORD *)&gIPSecGlobalStats + 9);
    v8[2] = *((_OWORD *)&gIPSecGlobalStats + 10);
    v8[3] = *((_OWORD *)&gIPSecGlobalStats + 11);
    v8[4] = *((_OWORD *)&gIPSecGlobalStats + 12);
    *((_QWORD *)v8 + 10) = *((_QWORD *)&gIPSecGlobalStats + 26);
  }
  return v7;
}
