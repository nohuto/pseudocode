/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.LockScreenWidgetRemoveButton", 0x3Bu, a2);
}
