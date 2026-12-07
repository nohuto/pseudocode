/*
 * XREFs of ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ
 * Callers:
 *     ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *, const WCHAR *, SystemSettings::DataModel::CMouseKeyRangeSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  return *((unsigned int *)this + 76);
}
