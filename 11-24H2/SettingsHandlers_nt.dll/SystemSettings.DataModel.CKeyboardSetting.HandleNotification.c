/*
 * XREFs of ?HandleNotification@CKeyboardSetting@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    if ( *(const wchar_t **)(*(_QWORD *)(a1 - 120) + 32LL) == L"EnableHwkbAutocorrection2" )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180347370);
    }
    *(_BYTE *)(a1 + 34) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
