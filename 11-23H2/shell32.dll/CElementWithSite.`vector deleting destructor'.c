/*
 * XREFs of ??_ECElementWithSite@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CElementWithSite *__fastcall CElementWithSite::`vector deleting destructor'(CElementWithSite *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
