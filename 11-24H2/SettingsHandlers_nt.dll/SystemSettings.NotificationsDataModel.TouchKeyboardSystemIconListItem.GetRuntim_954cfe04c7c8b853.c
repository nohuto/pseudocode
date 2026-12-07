/*
 * XREFs of ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.NotificationsDataModel.TouchKeyboardSystemIconListItem", 0x45u, a2);
}
