/*
 * XREFs of CCommonCommandState_CreateInstance @ 0x18004E9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x18004EB30 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommandStateBase *v6; // rax
  CCommandStateBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommandStateBase *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *((_QWORD *)v6 + 6) = 0LL;
    *(_QWORD *)v6 = &CCommonCommandState::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CCommonCommandState::`vftable'{for `IExplorerCommandState'};
    *((_QWORD *)v6 + 3) = &CCommonCommandState::`vftable'{for `IInitializeCommand'};
    v5 = QISearch(v6, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release(v7);
  }
  return v5;
}
