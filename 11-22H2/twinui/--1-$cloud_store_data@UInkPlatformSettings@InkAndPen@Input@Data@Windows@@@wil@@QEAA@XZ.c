/*
 * XREFs of ??1?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803E7090
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&__::_1_::dtor$0 @ 0x1803E4D4A (_wil--details--RunFeatureDispatch__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::InkPlatformSettings__::_1_::dtor$0 @ 0x1803E6886 (_wil--cloud_store--unmarshal_Windows--Data--Input--InkAndPen--InkPlatformSettings__--_1_--dtor$0.c)
 *     _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$1 @ 0x1803E7F49 (_CloudDataStoreMigratorEvents--MigratePenSettingsToCDS_--_1_--dtor$1.c)
 *     _wil::details::functor_wrapper_other__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__&_wil::cloud_store_data_Windows::Data::Input::InkAndPen::InkPlatformSettings___::Run_::_1_::dtor$0 @ 0x1803E8288 (_wil--details--functor_wrapper_other__lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe__-_wi_ea_1803E8288.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 88));
  std::wstring::_Tidy((void **)(a1 + 24), 1, 0LL);
}
