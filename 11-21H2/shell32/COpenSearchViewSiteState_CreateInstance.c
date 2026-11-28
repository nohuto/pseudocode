/*
 * XREFs of COpenSearchViewSiteState_CreateInstance @ 0x1802BD690
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x180028840 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall COpenSearchViewSiteState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCommandStateBase *v5; // rax
  CCommandStateBase *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCommandStateBase *)operator new(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 9) = 0;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    *((_QWORD *)v5 + 6) = 0LL;
    *(_QWORD *)v5 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &COpenSearchViewSiteState::`vftable'{for `IExplorerCommandState'};
    *((_QWORD *)v5 + 3) = &CPlayCommandState::`vftable'{for `IInitializeCommand'};
    v7 = QISearch(v5, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
