/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$1 @ 0x1800CFCA5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(a2 + 208);
}
