/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1801D2D50
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x1801D3960 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x1801D2C52 (--1CThumbnailAdornerFactory@@EEAA@XZ.c)
 */

CThumbnailAdornerFactory *__fastcall CThumbnailAdornerFactory::`vector deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  CThumbnailAdornerFactory::~CThumbnailAdornerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
