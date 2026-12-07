/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePropSheetPage@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
