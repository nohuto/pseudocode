/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180405200
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180172760 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18052F7C4 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803024AC (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=10
char __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  char v2; // si
  char v3; // bl
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // eax
  int v6; // ecx
  struct IShellItemVtbl *v7; // rax
  int v8; // eax
  char v9; // di
  void **v11; // [rsp+50h] [rbp-9h]
  void *v12; // [rsp+58h] [rbp-1h] BYREF
  char v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh] BYREF
  int v15; // [rsp+6Ch] [rbp+13h] BYREF
  int v16; // [rsp+70h] [rbp+17h] BYREF
  void *v17; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int16 *v18; // [rsp+80h] [rbp+27h] BYREF
  void *v19; // [rsp+88h] [rbp+2Fh] BYREF

  v2 = 0;
  v14 = 0;
  v3 = 1;
  lpVtbl = a1->lpVtbl;
  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a1, 2147909632LL, &v19) >= 0
    && ((int)ZoneCheckUrlExCacheW(v19, &v14, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v14) )
  {
    v3 = 0;
  }
  v18 = 0LL;
  if ( v3 )
  {
    v18 = 0LL;
    if ( (int)IShellItem_GetEnterpriseId(a1, &v18) >= 0 )
    {
      if ( v18 )
        v3 = 0;
    }
  }
  v17 = 0LL;
  v15 = 0;
  v5 = IsWDAGEnabledForEdge(&v15);
  v6 = v15;
  if ( v5 < 0 )
    v6 = 0;
  v15 = v6;
  if ( !v3 )
    goto LABEL_14;
  if ( !v6 )
    goto LABEL_14;
  v7 = a1->lpVtbl;
  v11 = &v17;
  v12 = 0LL;
  v13 = 1;
  v2 = 1;
  v14 = 1;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))v7->GetDisplayName)(a1, 2147844096LL, &v12);
  v9 = 1;
  if ( v8 < 0 )
LABEL_14:
    v9 = 0;
  if ( (v2 & 1) != 0 && v13 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v11,
      v12);
  if ( v9 )
  {
    v16 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(v17, &v16) )
    {
      if ( !v16 )
      {
        if ( v15 )
        {
          v14 = 1;
          if ( (int)IsFileTrustedEx(v17, &v14, 0LL, 0LL) >= 0 )
            v3 = v14 != 0 ? v3 : 0;
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  return v3;
}
