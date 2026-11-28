/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x18002BFAC
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18002B454 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800219D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18002C8B8 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixIsRemovableDevicePath@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002EFCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FixIsRemovableDevicePath@@@details@wil@@Q.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0 )
    return 1;
  if ( PathIsUNCW(pszPath) )
    return 1;
  LOBYTE(v2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::GetImpl'::`2'::impl,
    v2);
  if ( (int)IsRemovableDevicePathHelper(pszPath) >= 0 )
    return 1;
  return v1;
}
