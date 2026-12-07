/*
 * XREFs of ??_GCCrossProcessClientMemory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessClientMemory@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCrossProcessClientMemory *__fastcall CCrossProcessClientMemory::`scalar deleting destructor'(
        CCrossProcessClientMemory *this,
        char a2)
{
  CCrossProcessClientMemory::~CCrossProcessClientMemory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
