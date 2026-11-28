/*
 * XREFs of ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010E700
 * Callers:
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010E730 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010E740 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010E750 (-GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.NotificationsDataModel.TouchKeyboardSystemIconListItem",
           0x45u,
           a2);
}
