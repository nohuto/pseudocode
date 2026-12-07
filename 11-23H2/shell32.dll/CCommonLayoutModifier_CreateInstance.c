/*
 * XREFs of CCommonLayoutModifier_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommonLayoutModifier@@UEAAKXZ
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
    v5 = QISearch(v6, &stru_1806CD2B0, a2, a3);
    CCommonLayoutModifier::Release(v7);
  }
  return v5;
}
