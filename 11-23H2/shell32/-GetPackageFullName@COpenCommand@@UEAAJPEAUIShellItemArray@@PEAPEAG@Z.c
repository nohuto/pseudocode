/*
 * XREFs of ?GetPackageFullName@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180111620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenCommand::GetPackageFullName(
        COpenCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int LinkTargetFromFirstItem; // ebx
  struct IShellItem *v6; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, GUID *, int *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, __int64, const wchar_t *, unsigned __int16 **); // rdi
  unsigned __int16 *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-28h] BYREF
  int v17[2]; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v18);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    v15 = 0LL;
    v6 = v18;
    BindToHandler = v18->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    LinkTargetFromFirstItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
                                v6,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                                &v15);
    if ( LinkTargetFromFirstItem < 0 )
    {
LABEL_3:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      goto LABEL_10;
    }
    *(_QWORD *)v17 = 0LL;
    v8 = v15;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, int *))(*(_QWORD *)v15 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
    v10 = v9(v8, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v17);
    LinkTargetFromFirstItem = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E0,
        (int)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
      goto LABEL_3;
    }
    v16 = 0LL;
    v11 = *(_QWORD *)v17;
    v12 = *(int (__fastcall **)(__int64, __int64, const wchar_t *, unsigned __int16 **))(**(_QWORD **)v17 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v16,
      0LL);
    if ( v12(v11, 17760256LL, L"PackageId", &v16) >= 0 && (v13 = v16) != 0LL )
    {
      v16 = 0LL;
      *a3 = v13;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      LinkTargetFromFirstItem = 0;
    }
    else
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      LinkTargetFromFirstItem = -2147467259;
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return (unsigned int)LinkTargetFromFirstItem;
}
