/*
 * XREFs of WfpTraceFilterEngineEnabled
 * Callers:
 *     DetermineKeywords
 *     WfpAleClassify
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeReceive
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return WPP_GLOBAL_Control->Level >= a1 && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0;
}
