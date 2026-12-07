/*
 * XREFs of ??_GCCompositionTextLine@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionTextLine@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

struct CResource **__fastcall CCompositionTextLine::`scalar deleting destructor'(struct CResource **this, char a2)
{
  CCompositionTextLine::~CCompositionTextLine(this);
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
