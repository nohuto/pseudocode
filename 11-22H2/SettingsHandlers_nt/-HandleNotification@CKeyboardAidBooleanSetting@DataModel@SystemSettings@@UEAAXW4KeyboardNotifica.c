/*
 * XREFs of ?HandleNotification@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180070B10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
    v3 = *(_QWORD *)(a1 - 184);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 272);
    v5 = (const WCHAR *)&stru_1802DA8F8;
    if ( *(_DWORD *)(v3 + 56) )
      v5 = L"Value";
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5, a3);
  }
}
