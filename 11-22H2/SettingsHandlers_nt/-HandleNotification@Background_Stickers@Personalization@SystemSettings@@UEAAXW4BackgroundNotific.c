/*
 * XREFs of ?HandleNotification@Background_Stickers@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18010BE10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::Background_Stickers::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( !a2 || a2 == 3 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802D18C8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802D1A30, v4);
  }
}
