/*
 * XREFs of CCommonLayoutDefinition_CreateInstance @ 0x1800629F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x180062AD0 (-Release@CCommonLayoutDefinition@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommonLayoutDefinition *v6; // rax
  CCommonLayoutDefinition *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutDefinition *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CCommonLayoutDefinition::`vftable'{for `ICommonLayoutDefinition'};
    *((_QWORD *)v6 + 1) = &CCommonLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
    *((_QWORD *)v6 + 2) = &CCommonLayoutDefinition::`vftable'{for `ILayoutProperties'};
    v5 = QISearch(v6, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
    CCommonLayoutDefinition::Release(v7);
  }
  return v5;
}
