/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixIsRemovableDevicePath@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  int *v3; // r9
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0 )
  {
    return 1;
  }
  if ( PathIsUNCW(pszPath) )
  {
    return 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FixIsRemovableDevicePath>::GetImpl'::`2'::impl,
    1u,
    v2,
    v3);
  if ( (int)IsRemovableDevicePathHelper(pszPath) >= 0 )
  {
    return 1;
  }
  return v1;
}
