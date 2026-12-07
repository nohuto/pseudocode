/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(a2 + 208);
}
