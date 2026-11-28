/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0063EE8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     DetermineKeywords @ 0x1C0150568 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
