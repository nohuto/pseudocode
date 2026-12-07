/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     std::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)_::function_long___cdecl(SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char__)___lambda_363e88ccc725c9a686fe77475cc946ae__0_
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__()
{
  _QWORD *v0; // rbx
  void *v1; // rdx
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  _QWORD *v3; // rcx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v0 = std::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char____::function_long___cdecl_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char______lambda_363e88ccc725c9a686fe77475cc946ae__0_(v5);
  dword_18040A050 = 7;
  qword_18040A058 = (__int64)SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CreateInstance;
  qword_18040A060 = 0LL;
  qword_18040A068 = (__int64)L"runas";
  qword_18040A070 = (__int64)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  qword_18040A078 = (__int64)L"RunInPlaceUpgrade Recoverypage";
  dword_18040A080 = 1792;
  qword_18040A088 = (__int64)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
  byte_18040A090 = 0;
  v1 = &unk_18040A098;
  qword_18040A0D0 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD))v0[7];
  if ( v2 )
  {
    qword_18040A0D0 = (**v2)(v2);
  }
  v3 = (_QWORD *)v0[7];
  if ( v3 )
  {
    LOBYTE(v1) = v3 != v0;
    (*(void (__fastcall **)(_QWORD *, void *))(*v3 + 32LL))(v3, v1);
    v0[7] = 0LL;
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__);
}
