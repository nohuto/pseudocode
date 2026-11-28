/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__ @ 0x1800118B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__()
{
  volatile signed __int32 *v0; // rcx
  __int64 v1; // rax

  v0 = (volatile signed __int32 *)qword_180409E38;
  if ( qword_180409E38 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180409E38 + 2);
    v0 = (volatile signed __int32 *)qword_180409E38;
  }
  qword_180409E80 = 0LL;
  v1 = SystemSettings::DataModel::g_PITRSingleton;
  dword_180409E70 = 6;
  qword_180409E78 = (__int64)SystemSettings::DataModel::CPITRSnapshotCadence::CreateInstance;
  xmmword_180409E88 = 0LL;
  if ( v0 )
    _InterlockedIncrement(v0 + 2);
  *(_QWORD *)&xmmword_180409E88 = v1;
  *((_QWORD *)&xmmword_180409E88 + 1) = v0;
  if ( v0 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__);
}
