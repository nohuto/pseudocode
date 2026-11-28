/*
 * XREFs of ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x1800CE780
 * Callers:
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0 @ 0x1800CC62F (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietHoursProfile__--_1_--dto.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800CC703 (_wil--make_cloud_store_data_reference_Windows--Data--Notifications--QuietMoment__--_1_--dtor$0.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0 @ 0x1800CC7F3 (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietMoment__--_1_--dtor$0.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF9FC (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$1 @ 0x1800CFDEC (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$3 @ 0x1800CFE10 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$3.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800D03BC (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$1 @ 0x1800D08C1 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$3 @ 0x1800D08E5 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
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
