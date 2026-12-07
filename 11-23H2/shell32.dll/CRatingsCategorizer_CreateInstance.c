/*
 * XREFs of CRatingsCategorizer_CreateInstance
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CRatingsCategorizer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CBaseCategorizer@@UEAAKXZ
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
