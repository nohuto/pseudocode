/*
 * XREFs of ?DvIsolationRulesSetCallerContext@FxRegKey@@SAEPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 * Callers:
 *     ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 */

unsigned __int8 __fastcall FxRegKey::DvIsolationRulesSetCallerContext(
        _FX_DRIVER_GLOBALS *pFxDriverGlobals,
        void *CallerAddress)
{
  unsigned __int8 (__fastcall *VfSetCallerContext)(void *, wchar_t *); // rax
  unsigned __int8 v4; // bl

  if ( !FxLibraryGlobals.VfDomainTable )
  {
    return 0;
  }
  VfSetCallerContext = FxLibraryGlobals.VfDomainTable->VfSetCallerContext;
  if ( !VfSetCallerContext )
  {
    return 0;
  }
  v4 = VfSetCallerContext(CallerAddress, 0LL);
  if ( !v4 )
  {
    WPP_IFR_SF_(pFxDriverGlobals, 3u, 0x11u, 0xAu, (_GUID *)WPP_FxRegKeyKM_cpp_Traceguids);
  }
  return v4;
}
