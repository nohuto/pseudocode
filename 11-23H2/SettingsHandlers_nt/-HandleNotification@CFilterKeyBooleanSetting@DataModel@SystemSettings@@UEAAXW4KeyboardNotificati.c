/*
 * XREFs of ?HandleNotification@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180070AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 272);
    if ( *(_DWORD *)(*(_QWORD *)(a1 - 184) + 44LL) != 1 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
        (const WCHAR *)&stru_1802DA8F8,
        a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", a3);
  }
}
