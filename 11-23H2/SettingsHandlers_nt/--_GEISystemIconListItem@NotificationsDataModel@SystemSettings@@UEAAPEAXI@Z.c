/*
 * XREFs of ??_GEISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B19E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B1254 (--1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::EISystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::~TouchKeyboardSystemIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
