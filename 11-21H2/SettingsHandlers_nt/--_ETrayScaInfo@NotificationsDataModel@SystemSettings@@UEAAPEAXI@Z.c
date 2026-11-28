/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B49DC (--1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo::~TrayScaInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
