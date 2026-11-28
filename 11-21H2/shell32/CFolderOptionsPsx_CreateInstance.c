/*
 * XREFs of CFolderOptionsPsx_CreateInstance @ 0x18054B3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18054B3A0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderOptionsPsx_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderOptionsPsx *v6; // rax
  CFolderOptionsPsx *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderOptionsPsx *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *(_QWORD *)v6 = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
    *((_QWORD *)v6 + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
    v5 = QISearch(v6, &stru_1806305B0, a2, a3);
    CFolderOptionsPsx::Release(v7);
  }
  return v5;
}
