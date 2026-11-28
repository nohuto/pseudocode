/*
 * XREFs of ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801A4710
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18019D200 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18019D420 (-GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CConnectedSearchShellService::_AreQueryParamsSameAsCache(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct INamedPropertyStore *a3,
        char a4)
{
  char v7; // bl
  unsigned __int64 v8; // rdi
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  struct INamedPropertyStoreVtbl *v10; // rax
  unsigned __int64 v11; // rdi
  struct INamedPropertyStoreVtbl *v12; // rax
  struct INamedPropertyStoreVtbl *v13; // rax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  if ( a3 )
  {
    v7 = 1;
    v8 = 0LL;
    do
    {
      if ( v8 >= 15 )
        break;
      lpVtbl = a2->lpVtbl;
      propvar1.vt = 0;
      if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))lpVtbl->GetNamedValue)(
             a2,
             off_18047DC60[v8],
             &propvar1) >= 0 )
      {
        v10 = a3->lpVtbl;
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v10->GetNamedValue)(
               a3,
               off_18047DC60[v8],
               &propvar2) < 0
          || (v7 = 1, PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
        {
          v7 = 0;
        }
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v8;
    }
    while ( v7 );
    if ( a4 && v7 )
    {
      v11 = 0LL;
      do
      {
        if ( v11 >= 1 )
          break;
        v12 = a2->lpVtbl;
        propvar2.vt = 0;
        if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v12->GetNamedValue)(
               a2,
               off_18047DC58[v11],
               &propvar2) >= 0 )
        {
          v13 = a3->lpVtbl;
          propvar1.vt = 0;
          if ( ((int (__fastcall *)(struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))v13->GetNamedValue)(
                 a3,
                 off_18047DC58[v11],
                 &propvar1) < 0
            || (v7 = 1, PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0)) )
          {
            v7 = 0;
          }
          PropVariantClear(&propvar1);
        }
        PropVariantClear(&propvar2);
        ++v11;
      }
      while ( v7 );
    }
  }
  return v7;
}
