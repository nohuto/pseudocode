/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1801B876C
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801B8540 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x1801BF8A0 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyNamedPropertyStore(struct INamedPropertyStore *a1, struct INamedPropertyStore *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp+30h] BYREF

  v9 = 0;
  v4 = 0;
  for ( i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v9);
        i >= 0;
        ++v4 )
  {
    if ( v4 >= v9 )
      break;
    i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
          a2,
          v4,
          &bstrString);
    if ( i >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      memset(&pvar, 0, sizeof(pvar));
      i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))lpVtbl->GetNamedValue)(
            a2,
            bstrString,
            &pvar);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a1->lpVtbl->SetNamedValue)(
              a1,
              bstrString,
              &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)i;
}
