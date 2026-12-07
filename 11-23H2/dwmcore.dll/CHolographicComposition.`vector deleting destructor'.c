/*
 * XREFs of ??_ECHolographicComposition@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CHolographicComposition *__fastcall CHolographicComposition::`vector deleting destructor'(
        CHolographicComposition *this,
        char a2)
{
  *((_QWORD *)this + 9) = &CHolographicComposition::`vftable'{for `IHolographicComposition'};
  *(_QWORD *)this = &CNotificationResource::`vftable';
  CResource::~CResource(this);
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
