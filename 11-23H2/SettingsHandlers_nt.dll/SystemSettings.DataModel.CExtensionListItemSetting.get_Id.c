/*
 * XREFs of ?get_Id@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::get_Id(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), a2);
}
