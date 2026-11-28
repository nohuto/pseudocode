/*
 * XREFs of CTypeListCategorizer_CreateInstance @ 0x18028FBD0
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CTimeCategorizer_CreateInstance @ 0x18028FBA0 (CTimeCategorizer_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z @ 0x180288C58 (--0CTypeListCategorizer@@QEAA@AEBU_tagpropertykey@@HPEAUIUnknown@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x18028B9D0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18028D5E0 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeListCategorizer_CreateInstance(
        struct _tagpropertykey *a1,
        int a2,
        int a3,
        struct IUnknown *a4,
        IID *riid,
        void **ppv)
{
  HRESULT StaticCategories; // ebx
  CTypeListCategorizer *v11; // rax
  CTypeListCategorizer *v12; // rax
  CTypeListCategorizer *v13; // rdi

  StaticCategories = -2147024882;
  *ppv = 0LL;
  v11 = (CTypeListCategorizer *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CTypeListCategorizer::CTypeListCategorizer(v11, a1, a2, a4);
    v13 = v12;
    if ( v12 )
    {
      if ( !a3 || (StaticCategories = CTypeListCategorizer::OnCreateStaticCategories(v12), StaticCategories >= 0) )
        StaticCategories = QISearch(v13, &`CBaseCategorizer::QueryInterface'::`2'::qit, riid, ppv);
      CBaseCategorizer::Release(v13);
    }
  }
  return (unsigned int)StaticCategories;
}
