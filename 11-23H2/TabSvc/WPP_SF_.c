/*
 * XREFs of WPP_SF_ @ 0x1800203A0
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003C00 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids);
}
