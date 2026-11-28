/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1803B3BB8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1800BAF5A (wcscmp_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803B320C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@d.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
        HSTRING *this,
        struct Microsoft::WRL::Wrappers::HString *a2,
        enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  LPCWCH *v5; // rbx
  __int64 v7; // r8
  __int64 v8; // r9

  StringRawBuffer = WindowsGetStringRawBuffer(*this, 0LL);
  v5 = (LPCWCH *)&unk_18047E8A0;
  while ( CompareStringOrdinal(v5[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v5 += 2;
    if ( v5 == (LPCWCH *)&off_18047E8F0 )
      return 2147943568LL;
  }
  if ( !wcscmp_0((const wchar_t *)v5[1], L"largeImageAndTwoButton") )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
  *(_DWORD *)a2 = *(_DWORD *)v5;
  return 0LL;
}
