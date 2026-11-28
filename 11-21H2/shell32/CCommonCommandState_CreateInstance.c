/*
 * XREFs of CCommonCommandState_CreateInstance @ 0x1800228A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)operator new(0x38uLL);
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
    v5 = QISearch((void *)v6, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 40LL))(v7, 1LL);
  }
  return v5;
}
