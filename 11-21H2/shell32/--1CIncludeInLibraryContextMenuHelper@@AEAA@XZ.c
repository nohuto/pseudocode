/*
 * XREFs of ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18057296C
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180573740 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180177BA4 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

void __fastcall CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(
        CIncludeInLibraryContextMenuHelper *this)
{
  unsigned int v1; // ebx
  LPVOID **v2; // rdi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v1 = 0;
  v2 = (LPVOID **)((char *)this + 8);
  do
  {
    _FreeIncludeInLibraryItem(*v2);
    ++v1;
    ++v2;
  }
  while ( v1 < 0x20 );
}
