/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$4 @ 0x1800CF79C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)(a2 + 272));
}
