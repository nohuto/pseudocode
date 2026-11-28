/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__ @ 0x18027BA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_1803876E0 )
  {
    v0 = &unk_1803876A8;
    LOBYTE(v0) = qword_1803876E0 != (_QWORD)&unk_1803876A8;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1803876E0 + 32LL))(qword_1803876E0, v0);
    qword_1803876E0 = 0LL;
  }
  return result;
}
