/*
 * XREFs of ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1805078E0
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180508568 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18003BC30 (SHGetNameFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18025A780 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *ppszName, __int64 a3, const struct _GUID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  bool v9; // si
  const char *v10; // r9
  HLOCAL v11; // rcx
  LPCITEMIDLIST v12; // rax
  __int64 v13; // rax
  bool v14; // bl
  ITEMIDLIST *v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  const char *v20; // r9
  WCHAR *v21; // rax
  ITEMIDLIST *v22; // rcx
  ITEMIDLIST *v23; // rcx
  HLOCAL v24; // rcx
  ITEMIDLIST *v26; // [rsp+38h] [rbp-C8h] BYREF
  char v27; // [rsp+40h] [rbp-C0h]
  WCHAR *v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *v30; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h]
  __int64 *v32; // [rsp+68h] [rbp-98h] BYREF
  char v33[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *ppszName = 0LL;
  v30 = 0LL;
  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, a4, &v30);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v32 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))v30)(
           v30,
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v32);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A8,
        (int)"shell\\shell32\\prshtcpp.cpp",
        (const char *)(unsigned int)v7);
LABEL_29:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v32);
      goto LABEL_30;
    }
    hMem = 0LL;
    v8 = *v32;
    v26 = 0LL;
    v6 = 1;
    v27 = 1;
    v9 = (*(int (__fastcall **)(__int64 *, __int64, ITEMIDLIST **))(v8 + 32))(v32, 2684354566LL, &v26) >= 0;
    if ( v27 )
    {
      v11 = hMem;
      hMem = v26;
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
      if ( !*ppszName )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AE,
          (int)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
      }
LABEL_27:
      v24 = hMem;
      hMem = 0LL;
      if ( v24 )
        LocalFree(v24);
      goto LABEL_29;
    }
    pidl = 0LL;
    v13 = *(_QWORD *)v30;
    v26 = 0LL;
    v27 = 1;
    v14 = (*(int (__fastcall **)(void *, ITEMIDLIST **))(v13 + 32))(v30, &v26) >= 0;
    if ( v27 )
    {
      v15 = (ITEMIDLIST *)pidl;
      pidl = v26;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( v14 )
    {
      v16 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, ppszName);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = (unsigned int)v16;
        v18 = 438LL;
        goto LABEL_21;
      }
LABEL_24:
      v23 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v23 )
        CoTaskMemFree(v23);
      v6 = 0;
      goto LABEL_27;
    }
    v19 = (*(__int64 (__fastcall **)(void *, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v30 + 24LL))(
            v30,
            v33,
            260LL,
            0LL,
            0);
    v6 = v19;
    if ( v19 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v28,
        v33,
        0xFFFFFFFFFFFFFFFFuLL,
        v20);
      v21 = v28;
      v28 = 0LL;
      *ppszName = v21;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      if ( *ppszName )
        goto LABEL_24;
      v6 = -2147024882;
      v17 = 2147942414LL;
      v18 = 446LL;
    }
    else
    {
      v17 = (unsigned int)v19;
      v18 = 444LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (int)"shell\\shell32\\prshtcpp.cpp", (const char *)v17);
    v22 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v22 )
      CoTaskMemFree(v22);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A5,
    (int)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v5);
LABEL_30:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
  return v6;
}
