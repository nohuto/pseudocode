/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x18002AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18002AD00 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellFolderSet *v6; // rax
  CShellFolderSet *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CShellFolderSet *)operator new(0x88uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *((_DWORD *)v6 + 8) = 1;
      *(_QWORD *)v6 = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v6 + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
      *((_QWORD *)v6 + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
      *((_QWORD *)v6 + 13) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 9) = 0LL;
      *((_QWORD *)v6 + 11) = 0LL;
      v5 = QISearch(v6, &stru_1806C40D0, a2, a3);
      CShellFolderSet::Release(v7);
    }
  }
  return v5;
}
