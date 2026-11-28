/*
 * XREFs of CShellUrl_CreateInstance @ 0x1804301B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x18042DA50 (-Release@CShellUrl@@UEAAKXZ.c)
 */

__int64 __fastcall CShellUrl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CShellUrl *v5; // rax
  CShellUrl *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CShellUrl *)operator new(0x78uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *(_QWORD *)v5 = &CShellUrl::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    v7 = QISearch(v5, &stru_1806E13C0, a2, a3);
    CShellUrl::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
