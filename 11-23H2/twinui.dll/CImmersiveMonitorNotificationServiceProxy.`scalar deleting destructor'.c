/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GEI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ
 */

CImmersiveMonitorNotificationServiceProxy *__fastcall CImmersiveMonitorNotificationServiceProxy::`scalar deleting destructor'(
        CImmersiveMonitorNotificationServiceProxy *this,
        char a2)
{
  CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
