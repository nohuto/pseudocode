/*
 * XREFs of CSecurityEditor_CreateInstance @ 0x18031B660
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSecurityEditor@@UEAAKXZ @ 0x18031A2B0 (-Release@CSecurityEditor@@UEAAKXZ.c)
 */

__int64 __fastcall CSecurityEditor_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6[2] = 1;
      *(_QWORD *)v6 = &CSecurityEditor::`vftable';
      v5 = QISearch(v6, &stru_18062E710, a2, a3);
      CSecurityEditor::Release((CSecurityEditor *)v6);
    }
  }
  return v5;
}
