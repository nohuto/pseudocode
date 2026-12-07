/*
 * XREFs of ??_GCEndpointNotificationDelegator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEndpointNotificationDelegator@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEndpointNotificationDelegator *__fastcall CEndpointNotificationDelegator::`scalar deleting destructor'(
        CEndpointNotificationDelegator *this,
        char a2)
{
  CEndpointNotificationDelegator::~CEndpointNotificationDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
