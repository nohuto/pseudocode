/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x180024764
 * Callers:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x180024730 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x18013C800 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ @ 0x1800247A0 (--1CImageFactory@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
