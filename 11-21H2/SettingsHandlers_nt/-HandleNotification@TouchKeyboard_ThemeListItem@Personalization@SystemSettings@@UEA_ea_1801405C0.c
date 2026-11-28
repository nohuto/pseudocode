/*
 * XREFs of ?HandleNotification@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801405C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"KeyOpacity",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SpaceKeyOpacity", v4);
  }
}
