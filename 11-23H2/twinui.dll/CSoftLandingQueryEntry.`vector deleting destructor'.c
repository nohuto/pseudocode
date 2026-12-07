/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingQueryEntry@@UEAA@XZ
 */

CSoftLandingQueryEntry *__fastcall CSoftLandingQueryEntry::`vector deleting destructor'(
        CSoftLandingQueryEntry *this,
        char a2)
{
  CSoftLandingQueryEntry::~CSoftLandingQueryEntry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
