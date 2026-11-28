/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x180064D10
 * Callers:
 *     CIncludeInLibraryContextMenu_CreateInstance @ 0x180064BD0 (CIncludeInLibraryContextMenu_CreateInstance.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ @ 0x180180D20 (-Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ @ 0x180180D40 (-Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x180064D50 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CIncludeInLibraryContextMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
