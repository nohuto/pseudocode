/*
 * XREFs of ?HandleNotification@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 272);
    if ( *(_DWORD *)(*(_QWORD *)(a1 - 184) + 44LL) != 1 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
        (const unsigned __int16 *)&stru_1802DA8F8);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
