/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x180567CC0
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z @ 0x18014ABF0 (--_ECBackPropSheetPage@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x180568740 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x180567BE4 (--1CBackPropSheetPage@@UEAA@XZ.c)
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
