/*
 * XREFs of ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x18028B26C
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802FD508 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     SHBindWithFolder2Shim @ 0x1800BAAB8 (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18028D3A4 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 *     CCategorizableItemOnItemStore_Create @ 0x18028F224 (CCategorizableItemOnItemStore_Create.c)
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z @ 0x18040CD2C (-ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIView.c)
 */

__int64 __fastcall IItemCategorizer_SetCategories(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        struct IViewStateInfo *a6,
        struct IUnknown *a7,
        const struct _tagpropertykey *a8)
{
  int ContinueOnSite; // ebx
  unsigned int v11; // edi
  struct IShellFolder2 *v15; // [rsp+48h] [rbp-39h] BYREF
  void *ppv; // [rsp+50h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-29h] BYREF
  int v18; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-19h] BYREF

  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v18);
  if ( ContinueOnSite >= 0 )
  {
    if ( v18 )
    {
      ContinueOnSite = SHGetIDListFromObject(a2, &ppidl);
      if ( ContinueOnSite >= 0 )
      {
        ContinueOnSite = SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v15);
        if ( ContinueOnSite >= 0 )
        {
          v11 = 0;
          do
          {
            if ( (int)v11 >= v18 )
              break;
            ContinueOnSite = QueryContinueOnSite(a7);
            if ( ContinueOnSite >= 0 )
            {
              ContinueOnSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(
                                 a3,
                                 v11,
                                 v19);
              if ( ContinueOnSite >= 0 )
              {
                ItemStore_CachePropertyForItem((struct IItemStore *)a2, (const struct tagITEMKEY *)v19, v15, a6, a8);
                ContinueOnSite = CCategorizableItemOnItemStore_Create(
                                   (struct IItemStore *)a2,
                                   (struct tagITEMKEY *)v19,
                                   v15,
                                   &ppv);
                if ( ContinueOnSite >= 0 )
                {
                  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, void *, __int64, struct IShellFolder2 *, int))(*(_QWORD *)a1 + 24LL))(
                                     a1,
                                     ppv,
                                     a4,
                                     v15,
                                     a5);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
            }
            ++v11;
          }
          while ( ContinueOnSite >= 0 );
          ((void (__fastcall *)(struct IShellFolder2 *))v15->lpVtbl->Release)(v15);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)ContinueOnSite;
}
