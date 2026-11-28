/*
 * XREFs of ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BAE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BABCC (--1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayNotifyImpl *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
