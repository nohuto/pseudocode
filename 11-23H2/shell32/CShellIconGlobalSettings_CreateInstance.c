/*
 * XREFs of CShellIconGlobalSettings_CreateInstance @ 0x18041AC50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x18041AC10 (-Release@CShellIconGlobalSettings@@UEAAKXZ.c)
 */

__int64 __fastcall CShellIconGlobalSettings_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rdi
  unsigned int v6; // ebx

  *a3 = 0LL;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CShellIconGlobalSettings::`vftable';
    v6 = QISearch(v5, &stru_1806E11F0, a2, a3);
    CShellIconGlobalSettings::Release((CShellIconGlobalSettings *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
