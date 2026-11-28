/*
 * XREFs of ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x1806241C4
 * Callers:
 *     ??_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z @ 0x180180D60 (--_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180624124 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 */

COpenSearchContextMenu *__fastcall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
