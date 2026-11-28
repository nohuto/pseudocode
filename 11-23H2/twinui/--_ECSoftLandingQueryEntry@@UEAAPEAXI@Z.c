/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z @ 0x1803BFB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingQueryEntry@@UEAA@XZ @ 0x1803C049C (--1CSoftLandingQueryEntry@@UEAA@XZ.c)
 */

CSoftLandingQueryEntry *__fastcall CSoftLandingQueryEntry::`vector deleting destructor'(
        CSoftLandingQueryEntry *this,
        char a2)
{
  CSoftLandingQueryEntry::~CSoftLandingQueryEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
