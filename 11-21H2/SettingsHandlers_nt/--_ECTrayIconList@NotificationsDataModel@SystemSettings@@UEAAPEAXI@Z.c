/*
 * XREFs of ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B08A8 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
