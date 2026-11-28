/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z @ 0x1800B1C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::NotificationsDataModel::CTrayIconListItem *)((char *)this - 272),
    L"IsEnabled",
    a3);
}
