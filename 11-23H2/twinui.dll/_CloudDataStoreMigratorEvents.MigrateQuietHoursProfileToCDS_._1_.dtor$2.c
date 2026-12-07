/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 */

void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)(a2 + 112));
}
