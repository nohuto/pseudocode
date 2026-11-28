/*
 * XREFs of ??_GEISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010A350
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010A260 (--1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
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
