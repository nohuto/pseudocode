/*
 * XREFs of CSidResolver_CreateInstance @ 0x180391E50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSidResolver@@UEAAKXZ @ 0x180390420 (-Release@CSidResolver@@UEAAKXZ.c)
 */

__int64 __fastcall CSidResolver_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CSidResolver *v6; // rax
  CSidResolver *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CSidResolver *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 3) = 0LL;
      *((_DWORD *)v6 + 8) = 0;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_QWORD *)v6 + 7) = -1LL;
      *(_QWORD *)v6 = &CSidResolver::`vftable'{for `IConvertToSidString'};
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 9) = 0LL;
      *((_DWORD *)v6 + 20) = 0;
      *((_QWORD *)v6 + 11) = 0LL;
      *((_QWORD *)v6 + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
      *((_DWORD *)v6 + 4) = 1;
      v5 = QISearch(v6, &stru_1806E0850, a2, a3);
      CSidResolver::Release(v7);
    }
  }
  return v5;
}
