/*
 * XREFs of ??_GCGeometry2D@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGeometry2D@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

void **__fastcall CGeometry2D::`scalar deleting destructor'(void **this, char a2)
{
  CGeometry2D::~CGeometry2D(this);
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
