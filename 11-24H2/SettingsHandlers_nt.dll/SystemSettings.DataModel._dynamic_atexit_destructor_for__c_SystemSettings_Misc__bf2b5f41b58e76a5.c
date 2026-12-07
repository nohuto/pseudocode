/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_PointInTimeRestoreEnabled__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_PointInTimeRestoreEnabled__()
{
  if ( *((_QWORD *)&xmmword_180409E60 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_180409E60 + 1));
  }
}
