/*
 * XREFs of CCommonLayoutModifier_CreateInstance @ 0x180063E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x180063ED0 (-Release@CCommonLayoutModifier@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommonLayoutModifier *v6; // rax
  CCommonLayoutModifier *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutModifier *)operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *(_QWORD *)v6 = &CCommonLayoutModifier::`vftable'{for `ICommonLayoutModifier'};
    *((_QWORD *)v6 + 1) = &CCommonLayoutModifier::`vftable'{for `ILayoutModifier'};
    v5 = QISearch(v6, &stru_1806D0960, a2, a3);
    CCommonLayoutModifier::Release(v7);
  }
  return v5;
}
