/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__ @ 0x180011790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__()
{
  volatile signed __int32 *v0; // rcx
  __int64 v1; // rax

  v0 = (volatile signed __int32 *)qword_180409F28;
  if ( qword_180409F28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180409F28 + 2);
    v0 = (volatile signed __int32 *)qword_180409F28;
  }
  qword_180409F98 = 0LL;
  v1 = SystemSettings::DataModel::g_QuickMachineRecoverySingleton;
  dword_180409F88 = 3;
  qword_180409F90 = (__int64)SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::CreateInstance;
  byte_180409FA0 = 0;
  xmmword_180409FA8 = 0LL;
  if ( v0 )
    _InterlockedIncrement(v0 + 2);
  *(_QWORD *)&xmmword_180409FA8 = v1;
  *((_QWORD *)&xmmword_180409FA8 + 1) = v0;
  if ( v0 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__);
}
