/*
 * XREFs of CFolderItemsMultiLevel_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ
 */

__int64 __fastcall CFolderItemsMultiLevel_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderItemsMultiLevel *v6; // rax
  CFolderItemsMultiLevel *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderItemsMultiLevel *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 16) = 1;
    *((_QWORD *)v6 + 6) = &IID_FolderItems3;
    *((_DWORD *)v6 + 20) = 1;
    *((_QWORD *)v6 + 7) = &LIBID_Shell32;
    *((_QWORD *)v6 + 9) = 0LL;
    *(_QWORD *)v6 = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v6 + 26) = 0;
    *((_QWORD *)v6 + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
    *((_QWORD *)v6 + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_DWORD *)v6 + 30) = 0;
    v5 = QISearch(v6, &stru_1806E3350, a2, a3);
    CFolderItemsMultiLevel::Release(v7);
  }
  return v5;
}
