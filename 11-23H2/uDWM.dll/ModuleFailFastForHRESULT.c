/*
 * XREFs of ModuleFailFastForHRESULT
 * Callers:
 *     ?_Dwm_Xbad_function_call@std@@YAXXZ
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __fastcall __noreturn ModuleFailFastForHRESULT(int a1, void *a2)
{
  MilFailFastForHR(a1, a2);
  JUMPOUT(0x1800CCD15LL);
}
