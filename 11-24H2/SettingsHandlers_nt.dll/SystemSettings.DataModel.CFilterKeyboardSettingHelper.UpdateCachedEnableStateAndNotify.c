/*
 * XREFs of ?UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateCachedEnableStateAndNotify@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2)
{
  *((_DWORD *)this + 72) = 24;
  SystemParametersInfoW(0x32u, 0x18u, (char *)this + 288, 0);
  SystemSettings::DataModel::CKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(this, a2);
}
