/*
 * XREFs of ?HandleNotification@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x1800BB630
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rbx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues",
      a3);
    v4 = L"Value";
    v3 = v5;
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v4 = (const WCHAR *)&stru_180351100;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
