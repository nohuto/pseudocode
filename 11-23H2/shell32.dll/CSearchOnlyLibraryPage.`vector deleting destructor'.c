/*
 * XREFs of ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBarrierPage@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::`vector deleting destructor'(
        CSearchOnlyLibraryPage *this,
        char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
