/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$4 @ 0x1800D08F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(a2 + 240);
}
