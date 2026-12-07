/*
 * XREFs of CSetShellForeground_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CSetShellForeground@@UEAAKXZ
 */

__int64 __fastcall CSetShellForeground_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CSetShellForeground::`vftable';
    v5 = QISearch(v6, &`CSetShellForeground::QueryInterface'::`2'::qit, a2, a3);
    CSetShellForeground::Release((CSetShellForeground *)v6);
  }
  return v5;
}
