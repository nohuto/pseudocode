/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_18040A040 )
  {
    v0 = &unk_18040A008;
    LOBYTE(v0) = qword_18040A040 != (_QWORD)&unk_18040A008;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_18040A040 + 32LL))(qword_18040A040, v0);
    qword_18040A040 = 0LL;
  }
  return result;
}
