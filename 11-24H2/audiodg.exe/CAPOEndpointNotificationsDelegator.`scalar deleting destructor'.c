/*
 * XREFs of ??_GCAPOEndpointNotificationsDelegator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOEndpointNotificationsDelegator@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAPOEndpointNotificationsDelegator *__fastcall CAPOEndpointNotificationsDelegator::`scalar deleting destructor'(
        CAPOEndpointNotificationsDelegator *this,
        char a2)
{
  CAPOEndpointNotificationsDelegator::~CAPOEndpointNotificationsDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
