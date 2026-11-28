/*
 * XREFs of ?AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z @ 0x1805D540C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@@Z @ 0x1804FE4B8 (-GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV-$unique_any_array_ptr@PEAGU-$function_deleter@P.c)
 *     ?reset@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QEAAXXZ @ 0x1804FE63C (-reset@-$unique_any_array_ptr@PEAGU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@U-.c)
 *     ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z @ 0x1805D7430 (-SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AddSyncRootsToComboBox(int *a1, HWND a2, CFolderOptionsPsx *a3)
{
  HWND v3; // r12
  int *v4; // r15
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int UserSyncRoots; // eax
  __int64 i; // r14
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, _QWORD, __int64 **, _QWORD, int *); // rdi
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  const char *v16; // r9
  CFolderOptionsPsx *v18; // [rsp+38h] [rbp-90h]
  __int64 *v25; // [rsp+58h] [rbp-70h] BYREF
  LPARAM lParam; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-58h] BYREF
  __int64 v29; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v18 = a3;
  v3 = a2;
  v4 = a1;
  ppv = 0LL;
  v5 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    UserSyncRoots = GetUserSyncRoots((__int64)ppv, (__int64)&v29);
    v6 = UserSyncRoots;
    if ( UserSyncRoots >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v30; i = (unsigned int)(i + 1) )
      {
        v25 = 0LL;
        v31 = 0;
        v9 = ppv;
        v10 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 **, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        v11 = v10(v9, *(_QWORD *)(v29 + 8 * i), &v25, 0LL, &v31);
        v6 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x386,
            (int)"shell\\shell32\\unicpp\\options.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_10;
        }
        lParam = 0LL;
        v12 = *v25;
        lParam = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v12 + 56))(v25, &lParam);
        v6 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38A,
            (int)"shell\\shell32\\unicpp\\options.cpp",
            (const char *)(unsigned int)v13);
          goto LABEL_13;
        }
        *v4 = SendMessageW(v3, 0x143u, 0LL, lParam);
        v27 = 0LL;
        v14 = *v25;
        v27 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **))(v14 + 24))(v25, &v27);
        v6 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38F,
            (int)"shell\\shell32\\unicpp\\options.cpp",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
LABEL_13:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lParam);
LABEL_10:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          goto LABEL_5;
        }
        try
        {
          CFolderOptionsPsx::SetSyncRootIdIndexMap(v18, *v4, v27);
          SendMessageW(v3, 0x151u, *v4, 4LL);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x39B,
            (int)"shell\\shell32\\unicpp\\options.cpp",
            v16);
          v3 = a2;
          v4 = a1;
          v18 = a3;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lParam);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      }
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset((__int64)&v29);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x380,
        (int)"shell\\shell32\\unicpp\\options.cpp",
        (const char *)(unsigned int)UserSyncRoots);
LABEL_5:
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset((__int64)&v29);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37D,
      (int)"shell\\shell32\\unicpp\\options.cpp",
      (const char *)(unsigned int)v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v6;
}
