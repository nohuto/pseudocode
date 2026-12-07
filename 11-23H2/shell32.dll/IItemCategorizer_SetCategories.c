/*
 * XREFs of ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ
 * Callees:
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CCategorizableItemOnItemStore_Create
 *     SHBindWithFolder2Shim
 *     SHGetIDListFromObject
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
  __int64 v12; // r9
  struct IShellFolder2 *v16; // [rsp+48h] [rbp-39h] BYREF
  void *ppv; // [rsp+50h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp-19h] BYREF

  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v19);
  if ( ContinueOnSite >= 0 )
  {
    if ( v19 )
    {
      ContinueOnSite = SHGetIDListFromObject(a2, &ppidl);
      if ( ContinueOnSite >= 0 )
      {
        ContinueOnSite = SHBindWithFolder2Shim(0LL, ppidl, 0LL, (void **)&v16);
        if ( ContinueOnSite >= 0 )
        {
          v11 = 0;
          do
          {
            if ( (int)v11 >= v19 )
            {
              break;
            }
            ContinueOnSite = QueryContinueOnSite(a7);
            if ( ContinueOnSite >= 0 )
            {
              ContinueOnSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(
                                 a3,
                                 v11,
                                 v20);
              if ( ContinueOnSite >= 0 )
              {
                ItemStore_CachePropertyForItem(
                  (struct IItemStore *)a2,
                  (const struct tagITEMKEY *)v20,
                  (IShellFolder *)v16,
                  a6,
                  a8);
                ContinueOnSite = CCategorizableItemOnItemStore_Create(
                                   (struct IItemStore *)a2,
                                   (struct tagITEMKEY *)v20,
                                   v16,
                                   v12,
                                   &ppv);
                if ( ContinueOnSite >= 0 )
                {
                  ContinueOnSite = (*(__int64 (__fastcall **)(__int64, void *, __int64, struct IShellFolder2 *, int))(*(_QWORD *)a1 + 24LL))(
                                     a1,
                                     ppv,
                                     a4,
                                     v16,
                                     a5);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
            }
            ++v11;
          }
          while ( ContinueOnSite >= 0 );
          ((void (__fastcall *)(struct IShellFolder2 *))v16->lpVtbl->Release)(v16);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)ContinueOnSite;
}
