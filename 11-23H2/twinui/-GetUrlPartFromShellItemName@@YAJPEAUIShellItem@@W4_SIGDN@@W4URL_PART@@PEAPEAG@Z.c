/*
 * XREFs of ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18027DB88
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18027E150 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18027DC08 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetUrlPartFromShellItemName(
        struct IShellItem *a1,
        enum _SIGDN a2,
        enum URL_PART a3,
        unsigned __int16 **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int UrlPartFromString; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  UrlPartFromString = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(
                        a1,
                        2147909632LL,
                        &pv);
  if ( UrlPartFromString >= 0 )
    UrlPartFromString = GetUrlPartFromString((const unsigned __int16 *)pv, URL_PART_SCHEME, a4);
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)UrlPartFromString;
}
