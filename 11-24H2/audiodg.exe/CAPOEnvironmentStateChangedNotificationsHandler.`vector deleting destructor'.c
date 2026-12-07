/*
 * XREFs of ??_ECAPOEnvironmentStateChangedNotificationsHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOEnvironmentStateChangedNotificationsHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAPOEnvironmentStateChangedNotificationsHandler *__fastcall CAPOEnvironmentStateChangedNotificationsHandler::`vector deleting destructor'(
        CAPOEnvironmentStateChangedNotificationsHandler *this,
        char a2)
{
  CAPOEnvironmentStateChangedNotificationsHandler::~CAPOEnvironmentStateChangedNotificationsHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
