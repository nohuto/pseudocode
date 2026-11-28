/*
 * XREFs of ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x1800CE100
 * Callers:
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0 @ 0x1800CBFAF (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietHoursProfile__--_1_--dto.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800CC083 (_wil--make_cloud_store_data_reference_Windows--Data--Notifications--QuietMoment__--_1_--dtor$0.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0 @ 0x1800CC173 (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietMoment__--_1_--dtor$0.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF37C (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$1 @ 0x1800CF76C (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$3 @ 0x1800CF790 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$3.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CFD3C (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$1 @ 0x1800D0241 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$3 @ 0x1800D0265 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx

  LOBYTE(a2) = 1;
  std::wstring::_Tidy(a1 + 32, a2, 0LL);
  LOBYTE(v3) = 1;
  return std::wstring::_Tidy(a1, v3, 0LL);
}
