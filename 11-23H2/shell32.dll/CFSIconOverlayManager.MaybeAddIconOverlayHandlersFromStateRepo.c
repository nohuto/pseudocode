/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa, bool *a2)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, PWSTR, __int64 *, _QWORD, int *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, unsigned int *, struct _GUID **, int *); // rdi
  int v13; // eax
  struct _GUID *v14; // rbx
  struct _GUID *v15; // rdi
  unsigned int v16; // [rsp+38h] [rbp-48h] BYREF
  char v17; // [rsp+3Ch] [rbp-44h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID *pitem; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+6Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a2 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(hdsa, (const unsigned __int16 **)a2) )
  {
    return 0LL;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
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
        684LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v7);
LABEL_9:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
      goto LABEL_19;
    }
    v18 = 0LL;
    v8 = ppv;
    v9 = *(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v10 = v9(v8, ppszPath, &v18, 0LL, &v24);
    v6 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -2147023728 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
        v6 = 0;
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        706LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      pitem = 0LL;
      v22 = 0LL;
      v11 = v18;
      v12 = *(__int64 (__fastcall **)(__int64, unsigned int *, struct _GUID **, int *))(*(_QWORD *)v18 + 312LL);
      wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&pitem);
      v16 = 0;
      v17 = 1;
      v13 = v12(v11, &v16, &pitem, &v23);
      v6 = v13;
      if ( v17 )
      {
        v22 = v16;
      }
      if ( v13 >= 0 )
      {
        *a2 = v23 != 0;
        v14 = pitem;
        v15 = &pitem[v22];
        while ( v14 != v15 )
        {
          DCA_InsertItem(hdsa, 0x7FFFFFFF, v14++);
        }
        wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&pitem);
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        694LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&pitem);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    677LL,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v5);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
