/*
 * XREFs of ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE22C
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__&__::_1_::dtor$0 @ 0x1800C7976 (_wil--details--RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__-__--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&__::_1_::dtor$0 @ 0x1800C7A52 (_wil--details--RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::DoNotDisturb::QuietHoursSettings__::_1_::dtor$0 @ 0x1800CD0AA (_wil--cloud_store--unmarshal_Windows--Data--DoNotDisturb--QuietHoursSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::dtor$0 @ 0x1800CD3B6 (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursSettings__--_1_--dtor$0.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CF800 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$1 @ 0x1800CFCA5 (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$6 @ 0x1800CFCF1 (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$6.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0640 (-Run@-$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_66888a197600b708b2c114d0674b3bfb__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings___::Run_::_1_::dtor$0 @ 0x1800D072C (_wil--details--functor_wrapper_other__lambda_66888a197600b708b2c114d0674b3bfb__-_wi_ea_1800D072C.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0880 (-Run@-$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&_wil::cloud_store_data_Windows::Data::Notifications::QuietHoursSettings___::Run_::_1_::dtor$0 @ 0x1800D096C (_wil--details--functor_wrapper_other__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-_wi_ea_1800D096C.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(
        __int64 a1)
{
  __int64 v2; // rdx

  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 56));
  LOBYTE(v2) = 1;
  return std::wstring::_Tidy(a1 + 8, v2, 0LL);
}
