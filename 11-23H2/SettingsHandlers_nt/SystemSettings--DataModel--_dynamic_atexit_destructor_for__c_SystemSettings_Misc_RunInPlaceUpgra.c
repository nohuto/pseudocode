/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__ @ 0x18027B9F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_180387650 )
  {
    v0 = &unk_180387618;
    LOBYTE(v0) = qword_180387650 != (_QWORD)&unk_180387618;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_180387650 + 32LL))(qword_180387650, v0);
    qword_180387650 = 0LL;
  }
  return result;
}
