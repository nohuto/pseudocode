/*
 * XREFs of ??_GCDesktopTree@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CDesktopTree *__fastcall CDesktopTree::`scalar deleting destructor'(CDesktopTree *this, char a2)
{
  CDesktopTree::~CDesktopTree(this);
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
