/*
 * XREFs of ??_GCCrossProcessBaseClientEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessBaseClientEndpoint@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCrossProcessBaseClientEndpoint *__fastcall CCrossProcessBaseClientEndpoint::`scalar deleting destructor'(
        CCrossProcessBaseClientEndpoint *this,
        char a2)
{
  CCrossProcessBaseClientEndpoint::~CCrossProcessBaseClientEndpoint(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
