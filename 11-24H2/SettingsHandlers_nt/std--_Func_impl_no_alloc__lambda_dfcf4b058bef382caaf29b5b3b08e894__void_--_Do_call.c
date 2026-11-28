/*
 * XREFs of std::_Func_impl_no_alloc__lambda_dfcf4b058bef382caaf29b5b3b08e894__void_::_Do_call @ 0x18016B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_dfcf4b058bef382caaf29b5b3b08e894__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 240LL) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    (const WCHAR *)&stru_18036D1F8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    L"Value",
    v4);
}
