/*
 * XREFs of ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEBAPEAVTrayScaInfo@23@XZ
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 *     ?get_IsEnabled@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

struct SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  return *(struct SystemSettings::NotificationsDataModel::TrayScaInfo **)(*((_QWORD *)this + 11) + 32LL);
}
