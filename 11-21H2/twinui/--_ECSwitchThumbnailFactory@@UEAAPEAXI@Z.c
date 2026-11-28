/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1801E81F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchThumbnailFactory@@UEAA@XZ @ 0x1801E8078 (--1CSwitchThumbnailFactory@@UEAA@XZ.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailFactory::~CSwitchThumbnailFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
