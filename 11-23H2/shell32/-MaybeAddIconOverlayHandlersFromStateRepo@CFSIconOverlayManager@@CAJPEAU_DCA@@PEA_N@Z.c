/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180006218
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800053F8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ @ 0x1800687D4 (-reset@-$unique_any_array_ptr@U_GUID@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006BEB8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B22D0 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa, bool *a2)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, PWSTR, __int64 *, _QWORD); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, unsigned int *, struct _GUID **, int *); // rdi
  int v13; // eax
  struct _GUID *v14; // rbx
  struct _GUID *v15; // rdi
  int ppv; // [rsp+20h] [rbp-60h]
  unsigned int v17; // [rsp+38h] [rbp-48h] BYREF
  char v18; // [rsp+3Ch] [rbp-44h]
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID *pitem; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+6Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(hdsa) )
    return 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v5 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppszPath = 0LL;
    v7 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0LL, &ppszPath);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AC,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v7,
        ppv);
LABEL_9:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppszPath);
      goto LABEL_19;
    }
    v19 = 0LL;
    v8 = v21;
    v9 = *(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD))(*(_QWORD *)v21 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v10 = v9(v8, ppszPath, &v19, 0LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -2147023728 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppszPath);
        v6 = 0;
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C2,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v10,
        (int)&v25);
    }
    else
    {
      pitem = 0LL;
      v23 = 0LL;
      v11 = v19;
      v12 = *(__int64 (__fastcall **)(__int64, unsigned int *, struct _GUID **, int *))(*(_QWORD *)v19 + 312LL);
      wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(&pitem);
      v17 = 0;
      v18 = 1;
      v13 = v12(v11, &v17, &pitem, &v24);
      v6 = v13;
      if ( v18 )
        v23 = v17;
      if ( v13 >= 0 )
      {
        *a2 = v24 != 0;
        v14 = pitem;
        v15 = &pitem[v23];
        while ( v14 != v15 )
          DCA_InsertItem(hdsa, 0x7FFFFFFF, v14++);
        wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(&pitem);
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B6,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v13,
        (int)&v25);
      wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(&pitem);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A5,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v5,
    ppv);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return v6;
}
