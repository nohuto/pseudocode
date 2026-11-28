/*
 * XREFs of ??_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B75B8 (--1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayAppInfo *__fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayAppInfo::~CTrayAppInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
