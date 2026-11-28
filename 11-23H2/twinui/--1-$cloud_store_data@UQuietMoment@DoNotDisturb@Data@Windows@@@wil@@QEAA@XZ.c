/*
 * XREFs of ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE258
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$0 @ 0x1800C7899 (_wil--details--RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__-__--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__&__::_1_::dtor$0 @ 0x1800C7B39 (_wil--details--RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0 @ 0x1800CD6CF (_wil--cloud_store--unmarshal_Windows--Data--DoNotDisturb--QuietMoment__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800CD9E7 (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietMoment__--_1_--dtor$0.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CFD3C (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$2 @ 0x1800D0259 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$2.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$4 @ 0x1800D0271 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$4.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D03D0 (-Run@-$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_2c78266f0651f40579b05d0ff1285177__&_wil::cloud_store_data_Windows::Data::Notifications::QuietMoment___::Run_::_1_::dtor$0 @ 0x1800D04E1 (_wil--details--functor_wrapper_other__lambda_2c78266f0651f40579b05d0ff1285177__-_wi_ea_1800D04E1.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0980 (-Run@-$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_debcb0026eff91acc619fff51beac2d1__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment___::Run_::_1_::dtor$0 @ 0x1800D0A91 (_wil--details--functor_wrapper_other__lambda_debcb0026eff91acc619fff51beac2d1__-_wi_ea_1800D0A91.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(
        __int64 a1)
{
  __int64 v2; // rdx

  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 80));
  LOBYTE(v2) = 1;
  return std::wstring::_Tidy(a1 + 8, v2, 0LL);
}
