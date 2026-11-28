/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z @ 0x1805B6DB0
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z @ 0x18014C650 (--_ECISFBand@@OBCA@EAAPEAXI@Z.c)
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z @ 0x18014C670 (--_ECISFBand@@OHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800EEED0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x1805B6C58 (--1CISFBand@@MEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
