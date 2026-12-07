/*
 * XREFs of ??_ENotificationManagerService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NotificationManagerService@Actions@CreativeFramework@@UEAA@XZ
 */

CreativeFramework::Actions::NotificationManagerService *__fastcall CreativeFramework::Actions::NotificationManagerService::`vector deleting destructor'(
        CreativeFramework::Actions::NotificationManagerService *this,
        char a2)
{
  CreativeFramework::Actions::NotificationManagerService::~NotificationManagerService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
