/*
 * XREFs of ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(
           (SystemSettings::NotificationsDataModel::CTrayIconList *)(a1 - 32),
           a2);
}
