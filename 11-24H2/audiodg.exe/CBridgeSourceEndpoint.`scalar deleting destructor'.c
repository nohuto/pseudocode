/*
 * XREFs of ??_GCBridgeSourceEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeSourceEndpoint@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBridgeSourceEndpoint *__fastcall CBridgeSourceEndpoint::`scalar deleting destructor'(
        CBridgeSourceEndpoint *this,
        char a2)
{
  CBridgeSourceEndpoint::~CBridgeSourceEndpoint(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
