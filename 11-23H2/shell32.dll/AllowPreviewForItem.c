/*
 * XREFs of ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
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
  __int64 v11; // [rsp+20h] [rbp-39h]
  __int64 v12; // [rsp+28h] [rbp-31h]
  __int64 v13; // [rsp+30h] [rbp-29h]
  void **v14; // [rsp+50h] [rbp-9h]
  void *v15; // [rsp+58h] [rbp-1h] BYREF
  char v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh] BYREF
  int v18; // [rsp+6Ch] [rbp+13h] BYREF
  int v19; // [rsp+70h] [rbp+17h] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp+27h] BYREF
  __int64 v22; // [rsp+88h] [rbp+2Fh] BYREF

  v2 = 0;
  v17 = 0;
  v3 = 1;
  lpVtbl = a1->lpVtbl;
  v22 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a1, 2147909632LL, &v22) >= 0 )
  {
    LODWORD(v13) = 1;
    LODWORD(v12) = 6159;
    LODWORD(v11) = 0;
    if ( (int)ZoneCheckUrlExCacheW(v22, (__int64)&v17, 4LL, 0LL, v11, v12, v13, 0LL, 0LL) < 0 || v17 )
    {
      v3 = 0;
    }
  }
  v21 = 0LL;
  if ( v3 )
  {
    v21 = 0LL;
    if ( (int)IShellItem_GetEnterpriseId(a1, &v21) >= 0 )
    {
      if ( v21 )
      {
        v3 = 0;
      }
    }
  }
  v20 = 0LL;
  v18 = 0;
  v5 = IsWDAGEnabledForEdge((__int64)&v18);
  v6 = v18;
  if ( v5 < 0 )
  {
    v6 = 0;
  }
  v18 = v6;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  if ( !v6 )
  {
    goto LABEL_14;
  }
  v7 = a1->lpVtbl;
  v14 = (void **)&v20;
  v15 = 0LL;
  v16 = 1;
  v2 = 1;
  v17 = 1;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))v7->GetDisplayName)(a1, 2147844096LL, &v15);
  v9 = 1;
  if ( v8 < 0 )
  {
LABEL_14:
    v9 = 0;
  }
  if ( (v2 & 1) != 0 && v16 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v14,
      v15);
  }
  if ( v9 )
  {
    v19 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(v20, (__int64)&v19) )
    {
      if ( !v19 )
      {
        if ( v18 )
        {
          v17 = 1;
          if ( (int)IsFileTrustedEx(v20, (__int64)&v17, 0LL, 0LL) >= 0 )
          {
            v3 = v17 != 0 ? v3 : 0;
          }
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
  return v3;
}
