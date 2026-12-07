/*
 * XREFs of ??_ECEndpointStore@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEndpointStore@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEndpointStore *__fastcall CEndpointStore::`vector deleting destructor'(CEndpointStore *this, char a2)
{
  CEndpointStore::~CEndpointStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
