/*
 * XREFs of ?HandleNotification@BackgroundChooseFit@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18010BD70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseFit::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx

  if ( a2 )
  {
    if ( a2 != 3 )
      return;
    v3 = L"Value";
  }
  else
  {
    v3 = (const WCHAR *)&stru_1802DA8F8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v3, a3);
}
