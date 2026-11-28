/*
 * XREFs of ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802865DC
 * Callers:
 *     ?TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180286470 (-TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ILCombine @ 0x1800B2ED0 (ILCombine.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800BD1F4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z @ 0x18028265C (-InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180284630 (-ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 */

// Hidden C++ exception states: #wind=9
IBindCtx *__fastcall LibraryQueryFolder::TranslatePidl(__int64 a1, IBindCtx *a2, const ITEMIDLIST *a3)
{
  HRESULT v5; // eax
  struct IBindCtx *v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned __int16 *v9; // r9
  HRESULT v10; // eax
  int v11; // eax
  ITEMIDLIST *v12; // rcx
  ITEMIDLIST *v13; // rcx
  int v15; // [rsp+20h] [rbp-39h]
  int v16; // [rsp+20h] [rbp-39h]
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+48h] [rbp-11h] BYREF
  char v18; // [rsp+50h] [rbp-9h]
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp+7h]
  void *ppv; // [rsp+68h] [rbp+Fh] BYREF
  LPBC ppbc; // [rsp+70h] [rbp+17h] BYREF
  PWSTR ppszOut; // [rsp+78h] [rbp+1Fh] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  ppbc = a2;
  ppv = 0LL;
  v5 = SHCreateItemFromIDList(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F4,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5,
      v15);
  wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, v6);
  v7 = wil::ShellBindContextHelper::InitFromItemParsingBindContext(
         (wil::ShellBindContextHelper *)&ppbc,
         (struct IShellItem *)ppv);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F7,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7,
      v15);
  propvar.vt = 0;
  v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 104LL))(
         ppv,
         &PKEY_FileName,
         &propvar);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FA,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v8,
      v15);
  v9 = 0LL;
  ppszOut = 0LL;
  if ( propvar.vt )
  {
    v10 = PropVariantToStringAlloc(&propvar, &ppszOut);
    v9 = ppszOut;
  }
  else
  {
    v10 = -2147023728;
  }
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FC,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v10,
      v15);
  pidl2 = 0LL;
  v17 = 0LL;
  v18 = 1;
  v11 = LibraryQueryFolder::ParseDisplayName((LibraryQueryFolder *)(a1 + 144), 0LL, ppbc, v9, 0LL, &v17, 0LL);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FF,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v11,
      v16);
  if ( v18 )
  {
    v12 = (ITEMIDLIST *)pidl2;
    pidl2 = (LPCITEMIDLIST)v17;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  a2->lpVtbl = (struct IBindCtxVtbl *)ILCombine(*(LPCITEMIDLIST *)(a1 + 200), pidl2);
  v13 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszOut);
  PropVariantClear(&propvar);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppbc);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return a2;
}
