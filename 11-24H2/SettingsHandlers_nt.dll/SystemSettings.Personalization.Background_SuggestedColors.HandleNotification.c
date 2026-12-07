/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  const unsigned __int16 *v4; // rdx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value");
  if ( !a2 || a2 == 3 )
  {
    v4 = (const unsigned __int16 *)&stru_180351100;
  }
  else
  {
    if ( a2 != 2 )
    {
      return;
    }
    v4 = L"PossibleValues";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v4);
}
