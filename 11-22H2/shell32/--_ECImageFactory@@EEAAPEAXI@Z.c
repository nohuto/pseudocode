/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1803BCBC0
 * Callers:
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x180171AF0 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x1803BE630 (-Release@CImageFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x1803BCA60 (--1CImageFactory@@EEAA@XZ.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
