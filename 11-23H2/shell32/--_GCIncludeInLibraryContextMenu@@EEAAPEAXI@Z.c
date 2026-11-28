/*
 * XREFs of ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x180064D50
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x180064D10 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ @ 0x180064C80 (--1CIncludeInLibraryContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CIncludeInLibraryContextMenu *__fastcall CIncludeInLibraryContextMenu::`scalar deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x40uLL);
  return this;
}
