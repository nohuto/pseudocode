/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x180174610
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180036FE0 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x18017458C (--1CThumbnailAdornerFactory@@EEAA@XZ.c)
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
