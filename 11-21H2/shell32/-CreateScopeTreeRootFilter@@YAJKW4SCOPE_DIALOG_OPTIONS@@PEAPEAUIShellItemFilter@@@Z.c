/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180249F5C
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18024DA68 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x18024A4EC (-Initialize@CScopeTreeRootFilter@@QEAAJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x18024B5A0 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &CScopeTreeRootFilter::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = a1;
    *((_DWORD *)v6 + 4) = a2;
    v8 = CScopeTreeRootFilter::Initialize((CScopeTreeRootFilter *)v6);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_18062DA20, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    CScopeTreeRootFilter::Release((CScopeTreeRootFilter *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
