/*
 * XREFs of ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::NotificationsDataModel::CTrayIconListItem *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
