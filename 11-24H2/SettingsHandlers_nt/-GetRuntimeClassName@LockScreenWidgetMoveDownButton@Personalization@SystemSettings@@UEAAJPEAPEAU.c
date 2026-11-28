/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A37F0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3820 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3830 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3840 (-GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WCA@EAAJPEAP.c)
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
