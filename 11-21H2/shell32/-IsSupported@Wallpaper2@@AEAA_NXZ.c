/*
 * XREFs of ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800527CC
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800526B0 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x18056C8D4 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E9F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

char __fastcall Wallpaper2::IsSupported(Wallpaper2 *this)
{
  __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 11);
  v6[0] = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v6);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2);
  if ( !v6[0] )
    return 0;
  LOBYTE(v4) = 3;
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    v3,
    v4);
  return 1;
}
