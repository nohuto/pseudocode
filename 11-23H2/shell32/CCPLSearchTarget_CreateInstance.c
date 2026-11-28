/*
 * XREFs of CCPLSearchTarget_CreateInstance @ 0x180417890
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x180416230 (-Release@CCPLSearchTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CCPLSearchTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCPLSearchTarget *v5; // rax
  CCPLSearchTarget *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCPLSearchTarget *)operator new(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)v5 + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    v7 = QISearch(v5, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a2, a3);
    CCPLSearchTarget::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
