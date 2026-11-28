/*
 * XREFs of ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800C2C3C
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0994 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2D70 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x1806000D8 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BEF1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

char __fastcall Wallpaper2::IsSupported(Wallpaper2 *this)
{
  __int64 v1; // rcx
  int v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 11);
  v4[0] = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v4);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2);
  if ( !v4[0] )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    3u);
  return 1;
}
