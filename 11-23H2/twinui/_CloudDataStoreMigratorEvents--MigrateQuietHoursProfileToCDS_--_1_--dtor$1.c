/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$1 @ 0x1800CF76C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
           a2 + 512,
           a2);
}
