/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148030
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180148060 (-GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180148080 (-GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801480A0 (-GetRuntimeClassName@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetMoveUpButton", 0x3Bu, a2);
}
