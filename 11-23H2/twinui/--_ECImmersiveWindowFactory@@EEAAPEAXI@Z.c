/*
 * XREFs of ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z @ 0x1803FF740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveWindowFactory@@EEAA@XZ @ 0x1803FF634 (--1CImmersiveWindowFactory@@EEAA@XZ.c)
 */

CImmersiveWindowFactory *__fastcall CImmersiveWindowFactory::`vector deleting destructor'(
        CImmersiveWindowFactory *this,
        char a2)
{
  CImmersiveWindowFactory::~CImmersiveWindowFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
