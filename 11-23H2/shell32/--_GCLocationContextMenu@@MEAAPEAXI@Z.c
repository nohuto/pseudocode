/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x1806334BC
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z @ 0x1801810C0 (--_ECLocationContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x18063346C (--1CLocationContextMenu@@MEAA@XZ.c)
 */

CLocationContextMenu *__fastcall CLocationContextMenu::`scalar deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
