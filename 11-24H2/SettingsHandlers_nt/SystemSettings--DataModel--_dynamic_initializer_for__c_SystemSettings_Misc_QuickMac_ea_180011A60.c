/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__ @ 0x180011A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__()
{
  volatile signed __int32 *v0; // rcx
  __int64 v1; // rax

  v0 = (volatile signed __int32 *)qword_180409F28;
  if ( qword_180409F28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180409F28 + 2);
    v0 = (volatile signed __int32 *)qword_180409F28;
  }
  qword_180409F40 = 0LL;
  v1 = SystemSettings::DataModel::g_QuickMachineRecoverySingleton;
  dword_180409F30 = 6;
  qword_180409F38 = (__int64)SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::CreateInstance;
  xmmword_180409F48 = 0LL;
  if ( v0 )
    _InterlockedIncrement(v0 + 2);
  *(_QWORD *)&xmmword_180409F48 = v1;
  *((_QWORD *)&xmmword_180409F48 + 1) = v0;
  if ( v0 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_RetryInterval__);
}
