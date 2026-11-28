/*
 * XREFs of ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802DD4F4
 * Callers:
 *     ?GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180293AC0 (-GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateDateGroupDescription @ 0x1802DE250 (CreateDateGroupDescription.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDateGroupingDescription@@UEAAKXZ @ 0x1802DBCE0 (-Release@CDateGroupingDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CDateGroupingDescription::s_CreateInstance(
        int a1,
        _QWORD *a2,
        _QWORD *a3,
        const IID *a4,
        void **ppv)
{
  unsigned int v9; // edi
  CDateGroupingDescription *v10; // rax
  CDateGroupingDescription *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = (CDateGroupingDescription *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 1;
    *(_QWORD *)v10 = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_DWORD *)v10 + 5) = a1;
    *((_QWORD *)v10 + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    *((_QWORD *)v10 + 3) = *a2;
    *((_QWORD *)v10 + 4) = *a3;
    v9 = QISearch(v10, &`CDateGroupingDescription::QueryInterface'::`2'::qit, a4, ppv);
    CDateGroupingDescription::Release(v11);
  }
  return v9;
}
