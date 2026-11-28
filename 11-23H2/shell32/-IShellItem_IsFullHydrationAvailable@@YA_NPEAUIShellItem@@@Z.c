/*
 * XREFs of ?IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z @ 0x18041307C
 * Callers:
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x180412AA0 (-GetCloudFileDownloadPolicy@@YA-AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElem.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IShellItem_IsFullHydrationAvailable(struct IShellItem *a1)
{
  bool v1; // bl
  struct IShellItemVtbl *lpVtbl; // rax
  int SyncRootInfoByPath; // ecx
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  void *v6; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+48h] [rbp-B8h]
  __int16 v9; // [rsp+4Ch] [rbp-B4h]
  _BYTE v10[1058]; // [rsp+4Eh] [rbp-B2h] BYREF

  v1 = 0;
  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a1, 2147844096LL, &v6) >= 0 )
  {
    v7 = 0LL;
    v8 = 0;
    v9 = 0;
    memset_0(v10, 0, 0x413uLL);
    v5 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(v6, 1LL, &v7, 1064LL, &v5);
    if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
      v1 = (_WORD)v8 == 2;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v6);
  return v1;
}
