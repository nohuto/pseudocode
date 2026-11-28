/*
 * XREFs of ReportNavigationRestriction @ 0x1802E31A0
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18000ECB4 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180290BA8 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?IShellItem_GetParent@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DBD6C (-IShellItem_GetParent@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x1802DC52C (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802DC798 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     TestHook_SimpleShellMessageBox @ 0x1802E3470 (TestHook_SimpleShellMessageBox.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ReportNavigationRestriction(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  unsigned int v6; // esi
  DWORD v7; // eax
  const struct _GUID *v8; // rdx
  int Parent; // eax
  __int64 v10; // rdx
  unsigned __int16 *v11; // rbx
  __int64 (__fastcall *v12)(unsigned __int16 *, __int64, __int64 *); // rdi
  int v13; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v15; // eax
  unsigned __int16 v17; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1h]
  __int64 v21; // [rsp+50h] [rbp+7h]
  _QWORD v22[3]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(v23, 0, sizeof(v23));
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC930u, a3, (const unsigned __int16 **)&v18, &v17)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v23,
               v18,
               v17),
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B6,
      (int)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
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
      v6 = 51507;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !IsRestrictedItemInSearch(a1) )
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
        (void *)0x9D2,
        (int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_22;
    }
    goto LABEL_16;
  }
  v18 = 0LL;
  Parent = IShellItem_GetParent(a1, v8, (void **)&v18);
  v5 = Parent;
  if ( Parent >= 0 )
  {
    v11 = v18;
    v12 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)v18 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    Parent = v12(v11, 2148089857LL, &v19);
    v5 = Parent;
    if ( Parent < 0 )
    {
      v10 = 2509LL;
      goto LABEL_14;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars();
    memset(v22, 0, sizeof(v22));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            (__int64)v22,
            g_hinst,
            v6,
            v19);
    v5 = v13;
    if ( v13 >= 0 )
    {
      TestHook_SimpleShellMessageBox(a2, v22[0], v23[0], 48LL);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9DA,
        (int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    goto LABEL_22;
  }
  v10 = 2508LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\explorerbrowser.cpp",
    (const char *)(unsigned int)Parent);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  return (unsigned int)v5;
}
