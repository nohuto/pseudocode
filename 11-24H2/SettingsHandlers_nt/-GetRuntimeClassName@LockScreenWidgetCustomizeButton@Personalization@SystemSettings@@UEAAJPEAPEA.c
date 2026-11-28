/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3730
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3760 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3770 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3780 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetCustomizeButton", 0x3Eu, a2);
}
