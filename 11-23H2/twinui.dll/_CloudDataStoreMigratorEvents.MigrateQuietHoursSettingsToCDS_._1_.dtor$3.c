/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 */

void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((HKEY *)(a2 + 80));
}
