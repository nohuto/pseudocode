/*
 * XREFs of ?IsSupported@Wallpaper2@@AEAA_NXZ
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall Wallpaper2::IsSupported(Wallpaper2 *this)
{
  __int64 v1; // rcx
  signed int v2; // eax
  int *v3; // r9
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 11);
  v5[0] = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v5);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  if ( !v5[0] )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    3u,
    v3);
  return 1;
}
