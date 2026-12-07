/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a8fdb30c570873ae4409f38d66ea330f__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a8fdb30c570873ae4409f38d66ea330f__void_::_Do_call(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 240LL) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    (const unsigned __int16 *)&stru_1802F4F48);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    L"Value");
}
