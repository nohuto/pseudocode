/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotUsageLimit__ @ 0x1802DAB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotUsageLimit__()
{
  if ( *((_QWORD *)&xmmword_180409F10 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&xmmword_180409F10 + 1));
}
