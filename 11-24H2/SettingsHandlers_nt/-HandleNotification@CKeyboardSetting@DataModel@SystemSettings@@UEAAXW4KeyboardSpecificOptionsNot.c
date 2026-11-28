/*
 * XREFs of ?HandleNotification@CKeyboardSetting@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x180113EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    if ( *(const wchar_t **)(*(_QWORD *)(a1 - 120) + 32LL) == L"EnableHwkbAutocorrection2" )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180347370, a3);
    *(_BYTE *)(a1 + 34) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", a3);
  }
}
