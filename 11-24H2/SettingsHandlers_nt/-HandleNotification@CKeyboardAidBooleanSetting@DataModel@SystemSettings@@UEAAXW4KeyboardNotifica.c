/*
 * XREFs of ?HandleNotification@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x1800C1B30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 v3; // rax
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const WCHAR *v5; // rdx

  if ( !a2 )
  {
    v3 = *(_QWORD *)(a1 - 216);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 304);
    v5 = (const WCHAR *)&stru_180351100;
    if ( *(_DWORD *)(v3 + 56) )
      v5 = L"Value";
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5, a3);
  }
}
