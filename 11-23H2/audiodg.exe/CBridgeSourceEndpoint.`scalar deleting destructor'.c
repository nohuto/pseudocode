/*
 * XREFs of ??_GCBridgeSourceEndpoint@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeSourceEndpoint@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
