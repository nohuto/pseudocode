/*
 * XREFs of COpenSearchLocationCreator_CreateInstance @ 0x180628010
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x1806262A0 (-Release@COpenSearchLocationCreator@@UEAAKXZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  COpenSearchLocationCreator *v6; // rax
  COpenSearchLocationCreator *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (COpenSearchLocationCreator *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &COpenSearchLocationCreator::`vftable';
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    v5 = QISearch(v6, &`COpenSearchLocationCreator::QueryInterface'::`2'::qit, a2, a3);
    COpenSearchLocationCreator::Release(v7);
  }
  return v5;
}
