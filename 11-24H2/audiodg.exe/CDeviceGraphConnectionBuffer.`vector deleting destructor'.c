/*
 * XREFs of ??_ECDeviceGraphConnectionBuffer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOEndpointNotificationsDelegator@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceGraphConnectionBuffer *__fastcall CDeviceGraphConnectionBuffer::`vector deleting destructor'(
        CDeviceGraphConnectionBuffer *this,
        char a2)
{
  CAPOEndpointNotificationsDelegator::~CAPOEndpointNotificationsDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
