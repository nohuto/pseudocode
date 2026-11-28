/*
 * XREFs of ??1?$ComPtr@UICondition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E57C4
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::Create_::_1_::dtor$2 @ 0x18024A4A7 (_SystemSettings--StorageSenseHandlers--CAppInfo--Create_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList_::_1_::dtor$3 @ 0x18024A861 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByExtensionLi_ea_18024A861.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<ICondition>::~ComPtr<ICondition>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
