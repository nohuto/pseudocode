/*
 * XREFs of ??_EEndpointCollection@@MEAAPEAXI@Z
 * Callers:
 *     ??_EEndpointCollection@@O7EAAPEAXI@Z
 * Callees:
 *     ??1EndpointCollection@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

EndpointCollection *__fastcall EndpointCollection::`vector deleting destructor'(EndpointCollection *this, char a2)
{
  EndpointCollection::~EndpointCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
