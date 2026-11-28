/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x180297318
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF9FC (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$0 @ 0x1800CFDE0 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$0.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CFE80 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$0 @ 0x1800D030D (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$0.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800D03BC (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$0 @ 0x1800D08B5 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$0.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180299C5C (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0 @ 0x180299DFE (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$0.c)
 *     ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z @ 0x1803E7A40 (-GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z.c)
 *     _CloudDataStoreMigratorEvents::GetShellHandwritingStatus_::_1_::dtor$0 @ 0x1803E7AC4 (_CloudDataStoreMigratorEvents--GetShellHandwritingStatus_--_1_--dtor$0.c)
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7BF0 (-MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 *     _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$0 @ 0x1803E7F31 (_CloudDataStoreMigratorEvents--MigratePenSettingsToCDS_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
