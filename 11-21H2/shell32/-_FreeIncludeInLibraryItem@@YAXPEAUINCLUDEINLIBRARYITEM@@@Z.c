/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180177BA4
 * Callers:
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18057296C (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18057455C (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _FreeIncludeInLibraryItem(LPVOID *hMem)
{
  if ( hMem )
  {
    CoTaskMemFree(hMem[2]);
    DeleteObject(hMem[3]);
    LocalFree(hMem);
  }
}
