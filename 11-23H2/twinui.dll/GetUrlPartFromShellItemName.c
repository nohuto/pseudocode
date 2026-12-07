/*
 * XREFs of ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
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
  {
    UrlPartFromString = GetUrlPartFromString((const unsigned __int16 *)pv, 1u, a4);
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)UrlPartFromString;
}
