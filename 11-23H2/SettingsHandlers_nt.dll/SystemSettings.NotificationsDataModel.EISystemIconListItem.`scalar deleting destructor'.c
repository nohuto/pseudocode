/*
 * XREFs of ??_GEISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::NotificationsDataModel::EISystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::~TouchKeyboardSystemIconListItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
