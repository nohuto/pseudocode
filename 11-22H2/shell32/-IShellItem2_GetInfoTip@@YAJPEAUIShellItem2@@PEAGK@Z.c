/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1805E0248
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1805E0110 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     PathGetPathDisplayName @ 0x180327AA0 (PathGetPathDisplayName.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18032DC4C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, char *a2)
{
  int IdentityItemName; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // si
  HRESULT (__stdcall *BindToHandler)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v10; // eax
  int v11; // eax
  size_t v12; // rdx
  int v14[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_WORD *)a2 = 0;
  pszPath = 0LL;
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath);
  v5 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v6 = 25LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_21;
  }
  v7 = 1;
  if ( PathIsNetworkPathW(pszPath) )
    goto LABEL_12;
  *(_QWORD *)v14 = 0LL;
  BindToHandler = (HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **))a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v14) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v14 + 48LL))(
         *(_QWORD *)v14,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
    v5 = -2147467259;
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
    return v5;
  }
  lpVtbl = (struct IShellItem2Vtbl *)a1->lpVtbl;
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, unsigned __int16 **))lpVtbl->GetString)(
         a1,
         &PKEY_ItemPathDisplayNarrow,
         &v17) >= 0 )
  {
    v10 = StringCchCopyW(a2, 260LL, (char *)v17);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (int)"desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
        (const char *)(unsigned int)v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
      goto LABEL_21;
    }
    v7 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  if ( v7 )
  {
LABEL_12:
    v16 = 0;
    v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
            a1,
            0x20000000LL,
            &v16);
    if ( v11 >= 0 )
    {
      if ( (v16 & 0x20000000) == 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        PathCchRemoveExtension((PWSTR)pszPath, v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31,
        (int)"desktop\\internal\\Shell\\inc\\private\\InfoTipHelper.h",
        (const char *)(unsigned int)v11);
    }
    IdentityItemName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
    v5 = IdentityItemName;
    if ( IdentityItemName < 0 )
    {
      v6 = 58LL;
      goto LABEL_20;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return 0LL;
}
