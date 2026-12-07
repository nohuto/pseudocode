/*
 * XREFs of ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::NotificationsDataModel::CTrayIconListItem::GetRuntimeClassName(
           (SystemSettings::NotificationsDataModel::CTrayIconListItem *)(a1 - 32),
           a2);
}
