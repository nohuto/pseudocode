/*
 * XREFs of CHWShellExecute_CreateInstance @ 0x180430DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CHWShellExecute@@UEAAKXZ @ 0x180430D40 (-Release@CHWShellExecute@@UEAAKXZ.c)
 */

__int64 __fastcall CHWShellExecute_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CHWShellExecute *v6; // rax
  CHWShellExecute *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CHWShellExecute *)operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &CHWShellExecute::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    v5 = QISearch(v6, &stru_1806E1508, a2, a3);
    CHWShellExecute::Release(v7);
  }
  return v5;
}
