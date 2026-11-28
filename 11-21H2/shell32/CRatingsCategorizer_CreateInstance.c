/*
 * XREFs of CRatingsCategorizer_CreateInstance @ 0x18028F930
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRatingsCategorizer@@QEAA@XZ @ 0x180288C10 (--0CRatingsCategorizer@@QEAA@XZ.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18028D5E0 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CRatingsCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRatingsCategorizer *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  HINSTANCE v9; // r9
  CRatingsCategorizer *v10; // rax
  CBaseCategorizer *v11; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRatingsCategorizer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v10 = CRatingsCategorizer::CRatingsCategorizer(v6, v7, v8, v9);
    v11 = v10;
    if ( v10 )
    {
      v5 = QISearch(v10, &`CBaseCategorizer::QueryInterface'::`2'::qit, a2, a3);
      CBaseCategorizer::Release(v11);
    }
  }
  return v5;
}
