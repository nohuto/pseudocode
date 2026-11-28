/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147FA0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180147FD0 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180147FF0 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180148010 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetMoveDownButton", 0x3Du, a2);
}
