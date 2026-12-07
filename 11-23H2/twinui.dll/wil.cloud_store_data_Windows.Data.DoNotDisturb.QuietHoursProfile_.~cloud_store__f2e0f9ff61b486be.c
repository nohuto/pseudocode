/*
 * XREFs of ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$2
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$4
 *     _wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor$6
 *     _wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor$6
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_5a5c57d64e6e4428b4f3cbe00f411a17__&_wil::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile___::Run_::_1_::dtor$0
 *     _wil::details::functor_wrapper_other__lambda_79db3d5f02a275cb641a6fec99b29446__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile___::Run_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1QuietHoursProfile@Notifications@Data@Windows@@QEAA@XZ
 */

void __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        Windows::Data::Notifications::QuietHoursProfile *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 10);
  Windows::Data::Notifications::QuietHoursProfile::~QuietHoursProfile(this);
}
