/*
 * XREFs of CCopyHook_CreateInstance @ 0x1800DF4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCopyHook@@UEAAKXZ @ 0x1800DF590 (-Release@CCopyHook@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyHook_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyHook *v6; // rax
  CCopyHook *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyHook *)operator new(0x14uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *(_QWORD *)v6 = &CCopyHook::`vftable'{for `ICopyHookW'};
    *((_QWORD *)v6 + 1) = &CCopyHook::`vftable'{for `ICopyHookA'};
    v5 = QISearch(v6, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
    CCopyHook::Release(v7);
  }
  return v5;
}
