/*
 * XREFs of CDefViewPersistHistory_CreateInstance @ 0x1803E28F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x180067F10 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefViewPersistHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDefViewPersistHistory *v6; // rax
  CDefViewPersistHistory *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDefViewPersistHistory *)operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *(_QWORD *)v6 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
    *((_QWORD *)v6 + 1) = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
    v5 = QISearch(v6, &stru_1806CF9E0, a2, a3);
    CDefViewPersistHistory::Release(v7);
  }
  return v5;
}
