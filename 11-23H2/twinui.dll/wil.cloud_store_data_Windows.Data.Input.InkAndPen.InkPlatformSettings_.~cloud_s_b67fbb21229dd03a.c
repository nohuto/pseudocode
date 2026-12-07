/*
 * XREFs of ??1?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$1
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&_wil::cloud_store_data_Windows::Data::Input::InkAndPen::InkPlatformSettings___::Run_::_1_::dtor$0
 *     _wil::details::RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&__::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 88));
  return std::wstring::_Tidy((const void **)(a1 + 24), 1, 0LL);
}
