/*
 * XREFs of ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$2
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$4
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_2c78266f0651f40579b05d0ff1285177__&_wil::cloud_store_data_Windows::Data::Notifications::QuietMoment___::Run_::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_debcb0026eff91acc619fff51beac2d1__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment___::Run_::_1_::dtor$0
 *     _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$0
 *     _wil::details::RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__&__::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(
        __int64 a1)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 80));
  return std::wstring::_Tidy((const void **)(a1 + 8), 1, 0LL);
}
