/*
 * XREFs of ?GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010A7C0
 * Callers:
 *     ?GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010A7F0 (-GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010A800 (-GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010A810 (-GetRuntimeClassName@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.EISystemIconListItem", 0x3Au, a2);
}
