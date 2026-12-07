/*
 * XREFs of ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$1
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$3
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$1
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$3
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0
 *     _wil::make_cloud_store_data_reference_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
        const void **a1)
{
  std::wstring::_Tidy(a1 + 4, 1, 0LL);
  return std::wstring::_Tidy(a1, 1, 0LL);
}
