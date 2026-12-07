/*
 * XREFs of ??_GCDeviceOrientationNotificationsHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceOrientationNotificationsHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceOrientationNotificationsHandler *__fastcall CDeviceOrientationNotificationsHandler::`scalar deleting destructor'(
        CDeviceOrientationNotificationsHandler *this,
        char a2)
{
  CDeviceOrientationNotificationsHandler::~CDeviceOrientationNotificationsHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
