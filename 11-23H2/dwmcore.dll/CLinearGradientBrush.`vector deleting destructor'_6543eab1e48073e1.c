/*
 * XREFs of ??_ECLinearGradientBrush@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLinearGradientBrush@@WFI@EAAPEAXI@Z
 * Callees:
 *     ??1CGradientBrush@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

struct CResource **__fastcall CLinearGradientBrush::`vector deleting destructor'(struct CResource **this, char a2)
{
  CGradientBrush::~CGradientBrush(this);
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
