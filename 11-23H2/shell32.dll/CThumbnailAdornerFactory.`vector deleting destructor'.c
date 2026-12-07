/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ
 * Callees:
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CThumbnailAdornerFactory *__fastcall CThumbnailAdornerFactory::`vector deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  CThumbnailAdornerFactory::~CThumbnailAdornerFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
