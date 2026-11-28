/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x180060420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18006045C (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5C0uLL);
  return this;
}
