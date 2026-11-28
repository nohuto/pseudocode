/*
 * XREFs of ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180638624
 * Callers:
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180633F98 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSearchStringComparer@@UEAAKXZ @ 0x180638B00 (-Release@CSearchStringComparer@@UEAAKXZ.c)
 */

__int64 __fastcall CSearchStringComparer::CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  LPVOID v5; // rax
  char **v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-28h]

  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (char **)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSearchStringComparer::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    CoTaskMemFree(*((LPVOID *)v5 + 2));
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a1, v9, v12, v6 + 2);
    if ( v10 >= 0 )
      v10 = QISearch(v6, &stru_1806E3150, &GUID_8e42deb6_b232_4d4e_b9db_238315b2e28c, a3);
    CSearchStringComparer::Release((CSearchStringComparer *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
