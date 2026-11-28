/*
 * XREFs of ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UEAA@XZ @ 0x1801402E8
 * Callers:
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_InitCoro$2_::_1_::dtor$1 @ 0x18026D8A1 (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_InitCoro$2_--_1_--dtor$1.c)
 *     _LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_InitCoro$2_::_1_::dtor$2 @ 0x18026DFF3 (_LockScreenWidgetPackageHelperBase--TryEnableVolumeForPackageInstallAsync$_InitCoro_ea_18026DFF3.c)
 *     _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_InitCoro$2_::_1_::dtor$2 @ 0x18026F0DE (_LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_InitCoro$2_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$2 @ 0x18026FD0F (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_18026FD0F.c)
 *     _SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$2 @ 0x1802708D4 (_SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamA_ea_1802708D4.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$2 @ 0x1802713E5 (_SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreview_ea_1802713E5.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_InitCoro$2_::_1_::dtor$1 @ 0x18027291F (_SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$__ea_18027291F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type::~promise_type(
        __int64 *a1)
{
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1);
}
