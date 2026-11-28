/*
 * XREFs of CFolderCustomize_CreateInstance @ 0x1802D2310
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802D0B00 (-Release@CFolderCustomize@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderCustomize_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderCustomize *v6; // rax
  CFolderCustomize *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderCustomize *)operator new(0x460uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 139) = 0LL;
    *(_QWORD *)v6 = &CFolderCustomize::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
    *((_DWORD *)v6 + 277) = -2147467259;
    v5 = QISearch(v6, &stru_18062E250, a2, a3);
    CFolderCustomize::Release(v7);
  }
  return v5;
}
