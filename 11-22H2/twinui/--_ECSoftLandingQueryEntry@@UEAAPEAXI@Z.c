/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z @ 0x1803C00A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingQueryEntry@@UEAA@XZ @ 0x1803C0A0C (--1CSoftLandingQueryEntry@@UEAA@XZ.c)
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
