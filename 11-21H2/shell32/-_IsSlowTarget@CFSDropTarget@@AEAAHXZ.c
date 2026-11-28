/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1804B74D8
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1804B66DC (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180258A7C (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixIsRemovableDevicePath@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18025A5DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FixIsRemovableDevicePath@@@details@wil@@Q.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1804B3F44 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0 )
    return 1;
  if ( PathIsUNCW(pszPath) )
    return 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::GetImpl'::`2'::impl,
    1u);
  if ( (int)IsRemovableDevicePathHelper(pszPath) >= 0 )
    return 1;
  return v1;
}
