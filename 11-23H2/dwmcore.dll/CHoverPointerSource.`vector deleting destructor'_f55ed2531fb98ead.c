/*
 * XREFs of ??_ECHoverPointerSource@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECHoverPointerSource@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CHoverPointerSource *__fastcall CHoverPointerSource::`vector deleting destructor'(CHoverPointerSource *this, char a2)
{
  CResource::~CResource((CHoverPointerSource *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
