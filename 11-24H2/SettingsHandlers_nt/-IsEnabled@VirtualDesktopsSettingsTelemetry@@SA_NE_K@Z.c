/*
 * XREFs of ?IsEnabled@VirtualDesktopsSettingsTelemetry@@SA_NE_K@Z @ 0x18022A3B8
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18022A650 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18022A7E0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSettingsTelemetry@@P6AXXZ@Z @ 0x18022B140 (-get@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSetti.c)
 */

char __fastcall VirtualDesktopsSettingsTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::get(
         a1,
         _lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
