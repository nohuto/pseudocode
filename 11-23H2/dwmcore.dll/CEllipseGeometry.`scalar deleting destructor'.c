/*
 * XREFs of ??_GCEllipseGeometry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

struct CResource **__fastcall CEllipseGeometry::`scalar deleting destructor'(struct CResource **this, char a2)
{
  CGeometry::~CGeometry(this);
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
