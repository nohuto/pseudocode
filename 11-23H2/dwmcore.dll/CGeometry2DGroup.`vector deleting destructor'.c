/*
 * XREFs of ??_ECGeometry2DGroup@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGeometry2DGroup@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CGeometry2DGroup *__fastcall CGeometry2DGroup::`vector deleting destructor'(CGeometry2DGroup *this, char a2)
{
  CGeometry2DGroup::~CGeometry2DGroup(this);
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
