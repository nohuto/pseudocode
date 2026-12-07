/*
 * XREFs of ?HandleNotification@BackgroundChooseFit@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseFit::HandleNotification(__int64 a1, int a2)
{
  const unsigned __int16 *v2; // rdx

  if ( a2 )
  {
    if ( a2 != 3 )
    {
      return;
    }
    v2 = L"Value";
  }
  else
  {
    v2 = (const unsigned __int16 *)&stru_1802DA8F8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}
