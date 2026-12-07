/*
 * XREFs of ReportNavigationRestriction
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?IsEduModeEnabled@@YA_NXZ
 *     ?IShellItem_GetParent@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     TestHook_SimpleShellMessageBox
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReportNavigationRestriction(struct IShellItem *a1, HWND a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // esi
  DWORD v7; // eax
  const struct _GUID *v8; // rdx
  int Parent; // eax
  unsigned __int16 *v10; // rbx
  __int64 (__fastcall *v11)(unsigned __int16 *, __int64, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v15; // eax
  unsigned __int16 v17; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1h]
  __int64 v21; // [rsp+50h] [rbp+7h]
  const WCHAR *v22[3]; // [rsp+58h] [rbp+Fh] BYREF
  const WCHAR *v23[3]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(v22, 0, sizeof(v22));
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC930u, a3, (const unsigned __int16 **)&v18, &v17)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v22,
               v18,
               v17),
        (v5 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 2495LL, (__int64)"shell\\shell32\\explorerbrowser.cpp", (const char *)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    return v5;
  }
  v6 = 51505;
  if ( IsEduModeEnabled() )
  {
    v6 = 51506;
  }
  else
  {
    v7 = `IsPPIEdition'::`2'::s_dwProductType;
    if ( !`IsPPIEdition'::`2'::s_dwProductType )
    {
      GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
      v7 = 0;
      `IsPPIEdition'::`2'::s_dwProductType = 0;
    }
    if ( v7 == 119 )
    {
      v6 = 51507;
    }
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( IsRestrictedItemInSearch(a1) )
  {
    v18 = 0LL;
    Parent = IShellItem_GetParent(a1, v8, (void **)&v18);
    v5 = Parent;
    if ( Parent < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2517LL,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)Parent);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      return v5;
    }
    v10 = v18;
    v11 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)v18 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v12 = v11(v10, 2148089857LL, &v19);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2518LL,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v12);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      return v5;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  }
  else
  {
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a1, 2147794944LL, &v19);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2523LL,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      return v5;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v19, 37LL, 32LL);
  memset(v23, 0, sizeof(v23));
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
          (__int64)v23,
          g_hinst,
          v6,
          v19);
  v5 = v13;
  if ( v13 >= 0 )
  {
    TestHook_SimpleShellMessageBox(a2, v23[0], v22[0], 48LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2531LL,
    (__int64)"shell\\shell32\\explorerbrowser.cpp",
    (const char *)(unsigned int)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  return v5;
}
