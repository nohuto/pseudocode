/*
 * XREFs of ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE884
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor$6 @ 0x1800C82EC (_wil--cloud_store--RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____--_1_--dtor$6.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor$6 @ 0x1800C8854 (_wil--cloud_store--RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____--_1_--dtor$6.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0 @ 0x1800CD141 (_wil--cloud_store--unmarshal_Windows--Data--DoNotDisturb--QuietHoursProfile__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$0 @ 0x1800CD41D (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursProfile__--_1_--dtor$0.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF9FC (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$2 @ 0x1800CFE04 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$2.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$4 @ 0x1800CFE1C (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$4.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0B80 (-Run@-$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_5a5c57d64e6e4428b4f3cbe00f411a17__&_wil::cloud_store_data_Windows::Data::Notifications::QuietHoursProfile___::Run_::_1_::dtor$0 @ 0x1800D0C61 (_wil--details--functor_wrapper_other__lambda_5a5c57d64e6e4428b4f3cbe00f411a17__-_wi_ea_1800D0C61.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0DC0 (-Run@-$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_79db3d5f02a275cb641a6fec99b29446__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile___::Run_::_1_::dtor$0 @ 0x1800D0EA1 (_wil--details--functor_wrapper_other__lambda_79db3d5f02a275cb641a6fec99b29446__-_wi_ea_1800D0EA1.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        Windows::Data::Notifications::QuietHoursProfile *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 10);
  Windows::Data::Notifications::QuietHoursProfile::~QuietHoursProfile(this);
}
