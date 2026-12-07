/*
 * XREFs of ??_GCCrossProcessBaseEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessBaseEndpoint@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCrossProcessBaseEndpoint *__fastcall CCrossProcessBaseEndpoint::`scalar deleting destructor'(
        CCrossProcessBaseEndpoint *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CCrossProcessBaseEndpoint::~CCrossProcessBaseEndpoint(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
