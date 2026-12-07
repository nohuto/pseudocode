/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z
 *     ?Release@CBackPropSheetPage@@UEAAKXZ
 * Callees:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
