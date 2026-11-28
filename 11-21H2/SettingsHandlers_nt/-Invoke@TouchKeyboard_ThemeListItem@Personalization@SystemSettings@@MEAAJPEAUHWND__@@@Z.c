/*
 * XREFs of ?Invoke@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140680
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::Invoke(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        HWND a2)
{
  unsigned int v2; // edx
  unsigned int v4; // r8d

  v2 = *((_DWORD *)this + 70);
  if ( v2 != dword_180336F38 )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(this, v2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsChecked", v4);
  }
  return 0LL;
}
