/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z
 * Callees:
 *     ??1CISFBand@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  CISFBand::~CISFBand(this);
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
