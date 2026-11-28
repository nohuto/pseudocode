/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_AutoRemediationEnabled__ @ 0x1802DAB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_AutoRemediationEnabled__()
{
  if ( *((_QWORD *)&xmmword_180409F78 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_180409F78 + 1));
}
