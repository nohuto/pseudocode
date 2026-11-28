/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801480C0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801480F0 (-GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180148110 (-GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180148130 (-GetRuntimeClassName@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetRemoveButton", 0x3Bu, a2);
}
