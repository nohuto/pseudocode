/*
 * XREFs of ??_GCSFToolbar@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECSFToolbar@@OBA@EAAPEAXI@Z
 *     ??_ECSFToolbar@@OLI@EAAPEAXI@Z
 * Callees:
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CSFToolbar *__fastcall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
