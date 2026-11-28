/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__ @ 0x1800340E0
 * Callers:
 *     <none>
 * Callees:
 *     std::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)_::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)___lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__0_ @ 0x18014FD54 (std--function_long___cdecl(SystemSettings--DataModel--CRestorePCSettingsUserInitiat_ea_18014FD54.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__()
{
  __int64 v0; // rbx
  void *v1; // rdx
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  __int64 v3; // rcx
  _BYTE v5[72]; // [rsp+20h] [rbp-48h] BYREF

  v0 = std::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char____::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char______lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__0_(v5);
  dword_180409FC0 = 7;
  qword_180409FC8 = (__int64)SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CreateInstance;
  qword_180409FD0 = 0LL;
  qword_180409FD8 = (__int64)L"runas";
  qword_180409FE0 = (__int64)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  qword_180409FE8 = (__int64)L"RunInPlaceUpgrade Recoverypage";
  dword_180409FF0 = 1792;
  qword_180409FF8 = (__int64)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
  byte_18040A000 = 1;
  v1 = &unk_18040A008;
  qword_18040A040 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD))(v0 + 56);
  if ( v2 )
    qword_18040A040 = (**v2)(v2);
  v3 = *(_QWORD *)(v0 + 56);
  if ( v3 )
  {
    LOBYTE(v1) = v3 != v0;
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 32LL))(v3, v1);
    *(_QWORD *)(v0 + 56) = 0LL;
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__);
}
