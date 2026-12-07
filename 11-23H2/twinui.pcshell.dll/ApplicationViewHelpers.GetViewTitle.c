/*
 * XREFs of ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ
 *     ?GetTabletModeContextMenuItemString@XamlAllUpViewController@@AE$AAAXPEAUIApplicationView@@IPEAPE$AAVString@Platform@@@Z
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z
 *     ?UpdateDisplayName@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@_K@Z
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ApplicationViewHelpers::GetViewTitle(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall **v3)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int (__fastcall *v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  __int64 *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int16 *v11; // rax
  __int64 (__fastcall **v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v14)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  __int64 *v15; // rbx
  int v16; // eax
  HWND v17; // rbx
  __int64 (__fastcall *v18)(HWND, __int64 *); // rdi
  __int64 **v19; // rax
  __int64 *AddressOf; // rax
  int NormalDisplayNameWithTitleSafe; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v22; // rdx
  __int64 v23; // rdx
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v25; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  _QWORD v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pString[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v3 = *this;
  v26 = 0LL;
  v6 = (int (__fastcall *)(ApplicationViewHelpers *, GUID *, __int64 *))*v3;
  v7 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v26, &hWnd);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v7);
  if ( v6((ApplicationViewHelpers *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v7) < 0 )
  {
    v13 = *this;
    hWnd = 0LL;
    v14 = *v13;
    v15 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&hWnd, v30);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
    v16 = v14((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v15);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        36LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      v17 = hWnd;
      v25 = 0LL;
      v18 = *(__int64 (__fastcall **)(HWND, __int64 *))(*(_QWORD *)hWnd + 24LL);
      v19 = (__int64 **)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v25, v30);
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(*v19);
      NormalDisplayNameWithTitleSafe = v18(v17, AddressOf);
      v9 = NormalDisplayNameWithTitleSafe;
      if ( NormalDisplayNameWithTitleSafe < 0 )
      {
        v23 = 39LL;
      }
      else
      {
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(v25, v22, a2);
        v9 = NormalDisplayNameWithTitleSafe;
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&hWnd);
          goto LABEL_5;
        }
        v23 = 41LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        (const char *)(unsigned int)NormalDisplayNameWithTitleSafe);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&hWnd);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  InternalGetWindowText(hWnd, pString, 260);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v27,
          (char *)pString,
          0xFFFFFFFFFFFFFFFFuLL);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      29LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    goto LABEL_6;
  }
  v11 = v27;
  v27 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  *a2 = v11;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
LABEL_5:
  v9 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
  return v9;
}
