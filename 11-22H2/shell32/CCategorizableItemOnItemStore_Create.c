/*
 * XREFs of CCategorizableItemOnItemStore_Create @ 0x1802DDF04
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x1802D9FBC (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCategorizableItemOnItemStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1802D77A0 (--0CCategorizableItemOnItemStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x1802DC350 (-Release@CCategorizableItemOnItemStore@@UEAAKXZ.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore_Create(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        __int64 a4,
        void **ppv)
{
  unsigned int v8; // ebx
  CCategorizableItemOnItemStore *v9; // rax
  CCategorizableItemOnItemStore *v10; // rax
  CCategorizableItemOnItemStore *v11; // rdi

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (CCategorizableItemOnItemStore *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CCategorizableItemOnItemStore::CCategorizableItemOnItemStore(v9, a1, a2, a3);
    v11 = v10;
    if ( v10 )
    {
      v8 = QISearch(
             v10,
             &`CCategorizableItemOnItemStore::QueryInterface'::`2'::qit,
             &GUID_d607ad44_e038_4501_861d_d9a6d52a2105,
             ppv);
      CCategorizableItemOnItemStore::Release(v11);
    }
  }
  return v8;
}
