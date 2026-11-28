/*
 * XREFs of ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z @ 0x180579D5C
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z @ 0x18014B350 (--_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x180579C84 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::`scalar deleting destructor'(
        CLibraryPropSheetItemContextMenu *this,
        char a2)
{
  CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
