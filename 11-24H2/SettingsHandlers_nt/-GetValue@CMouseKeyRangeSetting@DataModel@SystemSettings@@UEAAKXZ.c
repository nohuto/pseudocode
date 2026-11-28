/*
 * XREFs of ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800BAFF0
 * Callers:
 *     ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800BB030 (-GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
