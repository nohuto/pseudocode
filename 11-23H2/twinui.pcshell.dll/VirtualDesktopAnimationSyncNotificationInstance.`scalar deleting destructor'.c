/*
 * XREFs of ??_GVirtualDesktopAnimationSyncNotificationInstance@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopAnimationSyncNotificationInstance@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopAnimationSyncNotificationInstance *__fastcall VirtualDesktopAnimationSyncNotificationInstance::`scalar deleting destructor'(
        VirtualDesktopAnimationSyncNotificationInstance *this,
        char a2)
{
  VirtualDesktopAnimationSyncNotificationInstance::~VirtualDesktopAnimationSyncNotificationInstance(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
