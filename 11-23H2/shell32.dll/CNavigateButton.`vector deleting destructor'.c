/*
 * XREFs of ??_ECNavigateButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CNavigateButton *__fastcall CNavigateButton::`vector deleting destructor'(CNavigateButton *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
