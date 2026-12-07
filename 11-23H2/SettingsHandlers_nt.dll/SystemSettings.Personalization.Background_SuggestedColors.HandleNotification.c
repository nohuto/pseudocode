/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( !a2 || a2 == 3 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = (const unsigned __int16 *)&stru_1802DA8F8;
  }
  else
  {
    if ( a2 != 2 )
    {
      return;
    }
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
