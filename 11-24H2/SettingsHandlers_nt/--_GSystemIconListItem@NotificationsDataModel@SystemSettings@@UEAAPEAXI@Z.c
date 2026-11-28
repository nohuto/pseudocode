/*
 * XREFs of ??_GSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010C8C0 (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListItem::~SystemIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
