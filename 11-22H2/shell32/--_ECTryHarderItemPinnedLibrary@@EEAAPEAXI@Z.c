/*
 * XREFs of ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x1802E0524
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z @ 0x18016C250 (--_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802E03F8 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 */

CTryHarderItemPinnedLibrary *__fastcall CTryHarderItemPinnedLibrary::`vector deleting destructor'(
        CTryHarderItemPinnedLibrary *this,
        char a2)
{
  CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
