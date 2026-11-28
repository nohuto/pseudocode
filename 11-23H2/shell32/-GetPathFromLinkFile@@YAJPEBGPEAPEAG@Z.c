/*
 * XREFs of ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x18059F390
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0078 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18029C788 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     SHGetNameFromIDList @ 0x1802B9CA0 (SHGetNameFromIDList.c)
 *     ??1?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18059F150 (--1-$unique_ptr@UEXP_DARWIN_LINK@@U-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *ppszName, __int64 a3, const struct _GUID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  bool v9; // bl
  const char *v10; // r9
  HLOCAL v11; // rcx
  LPCITEMIDLIST v12; // rax
  __int64 v13; // rax
  bool v14; // bl
  ITEMIDLIST *v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rdx
  const char *v18; // r9
  WCHAR *v19; // rax
  ITEMIDLIST *v20; // rcx
  ITEMIDLIST *v21; // rcx
  HLOCAL v22; // rcx
  ITEMIDLIST *v24; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h]
  WCHAR *v26; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v29; // [rsp+60h] [rbp-A0h] BYREF
  void *v30; // [rsp+68h] [rbp-98h] BYREF
  char v31[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *ppszName = 0LL;
  v30 = 0LL;
  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, a4, &v30);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (int)"shell\\shell32\\prshtcpp.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_32;
  }
  v29 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))v30)(
         v30,
         &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v29);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (int)"shell\\shell32\\prshtcpp.cpp",
      (const char *)(unsigned int)v7);
LABEL_5:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
    goto LABEL_32;
  }
  hMem = 0LL;
  v8 = *v29;
  v24 = 0LL;
  v25 = 1;
  v9 = (*(int (__fastcall **)(__int64 *, __int64, ITEMIDLIST **))(v8 + 32))(v29, 2684354566LL, &v24) >= 0;
  if ( v25 )
  {
    v11 = hMem;
    hMem = v24;
    if ( v11 )
      LocalFree(v11);
  }
  if ( v9 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pidl,
      (char *)hMem + 268,
      0xFFFFFFFFFFFFFFFFuLL,
      v10);
    v12 = pidl;
    pidl = 0LL;
    *ppszName = &v12->mkid.cb;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pidl);
    if ( *ppszName )
    {
      wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
      v6 = 1;
      goto LABEL_32;
    }
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (int)"shell\\shell32\\prshtcpp.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  pidl = 0LL;
  v13 = *(_QWORD *)v30;
  v24 = 0LL;
  v25 = 1;
  v14 = (*(int (__fastcall **)(void *, ITEMIDLIST **))(v13 + 32))(v30, &v24) >= 0;
  if ( v25 )
  {
    v15 = (ITEMIDLIST *)pidl;
    pidl = v24;
    if ( v15 )
      CoTaskMemFree(v15);
  }
  if ( v14 )
  {
    v16 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, ppszName);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 438LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\prshtcpp.cpp",
        (const char *)(unsigned int)v16);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
LABEL_12:
      wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
      goto LABEL_5;
    }
  }
  else
  {
    v16 = (*(__int64 (__fastcall **)(void *, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v30 + 24LL))(
            v30,
            v31,
            260LL,
            0LL,
            0);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 444LL;
      goto LABEL_20;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v26,
      v31,
      0xFFFFFFFFFFFFFFFFuLL,
      v18);
    v19 = v26;
    v26 = 0LL;
    *ppszName = v19;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
    if ( !*ppszName )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (int)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
      v20 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_12;
    }
  }
  v21 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v21 )
    CoTaskMemFree(v21);
  v22 = hMem;
  hMem = 0LL;
  if ( v22 )
    LocalFree(v22);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v29);
  v6 = 0;
LABEL_32:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
  return v6;
}
