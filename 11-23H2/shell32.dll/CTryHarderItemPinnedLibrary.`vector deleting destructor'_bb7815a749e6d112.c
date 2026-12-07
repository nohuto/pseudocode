/*
 * XREFs of ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTryHarderItemPinnedLibrary *__fastcall CTryHarderItemPinnedLibrary::`vector deleting destructor'(
        CTryHarderItemPinnedLibrary *this,
        char a2)
{
  CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
