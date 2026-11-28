/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0050114
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleClassify @ 0x1C0055C94 (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     DetermineKeywords @ 0x1C015F3C8 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
