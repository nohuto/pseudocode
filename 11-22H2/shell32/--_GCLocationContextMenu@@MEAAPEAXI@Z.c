/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x180633F0C
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z @ 0x180180B70 (--_ECLocationContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180633EBC (--1CLocationContextMenu@@MEAA@XZ.c)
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
