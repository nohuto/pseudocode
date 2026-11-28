/*
 * XREFs of CACLHistory_CreateInstance @ 0x1804ABDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1804AB7E0 (-Release@CACLHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CACLHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLHistory *v5; // rax
  CACLHistory *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CACLHistory *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CACLHistory::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 14) = 0x10000;
    v7 = QISearch(v5, &stru_1806E1C70, a2, a3);
    CACLHistory::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
