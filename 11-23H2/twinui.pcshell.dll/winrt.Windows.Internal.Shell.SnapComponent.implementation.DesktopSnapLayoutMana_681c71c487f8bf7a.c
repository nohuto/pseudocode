/*
 * XREFs of ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 * Callers:
 *     ?GetSnappableWindowSuggestions@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@UWindowId@UI@67@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAU?$com_ptr@UIApplicationView@@@winrt@@@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@QEAAPEAU?$com_ptr@UIApplicationView@@@winrt@@QEAU23@AEAU23@@Z
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$IID_PPV_ARGS_Helper@UIVirtualDesktopManagerInternal@@@@YAPEAPEAXPEAU?$com_ptr@UIVirtualDesktopManagerInternal@@@winrt@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList(
        __int64 a1)
{
  IUnknown *v2; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 *v4; // rax
  HRESULT v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  SnapLayoutHelpers *v9; // rdi
  __int64 v10; // rax
  struct IApplicationView *v11; // rdx
  __int64 v12; // rbx
  __int64 *v13; // rdx
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-69h]
  char v17; // [rsp+30h] [rbp-59h]
  SnapLayoutHelpers *v18; // [rsp+38h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  int v20; // [rsp+48h] [rbp-41h]
  __int64 v21; // [rsp+50h] [rbp-39h] BYREF
  bool v22[8]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-29h] BYREF
  SnapLayoutHelpers *v24; // [rsp+68h] [rbp-21h] BYREF
  IID *v25; // [rsp+70h] [rbp-19h]
  SnapLayoutHelpers *v26; // [rsp+78h] [rbp-11h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h] BYREF
  IID *v30; // [rsp+98h] [rbp+Fh]
  __int64 v31[2]; // [rsp+A0h] [rbp+17h] BYREF
  IID v32; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v31[1] = a1;
  v20 = 0;
  winrt::guid::convert<1,_GUID>((__int64)&v32, (int *)&CLSID_ImmersiveShell);
  winrt::create_instance<IServiceProvider>((LPVOID *)&punk, &v32);
  v2 = punk;
  if ( !punk )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      382LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004005LL,
      v16);
  }
  *(_QWORD *)v22 = 0LL;
  QueryInterface = punk->lpVtbl[1].QueryInterface;
  v4 = IID_PPV_ARGS_Helper<IVirtualDesktopManagerInternal>((__int64 *)v22);
  ((void (__fastcall *)(IUnknown *, SID *, GUID *, __int64 *))QueryInterface)(
    v2,
    &SID_VirtualDesktopManager,
    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
    v4);
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         v2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &winrt::impl::guid_v<IApplicationViewCollection>,
         &ppvOut);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  v6 = (__int64 *)ppvOut;
  v31[0] = (__int64)ppvOut;
  v20 = 2;
  if ( !ppvOut )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      390LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)0x80004002LL,
      v16);
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v20 = 3;
  v21 = 0LL;
  v7 = *v6;
  v21 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 32))(v6, &v21);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      395LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)(unsigned int)v8,
      v16);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v32,
    v21);
  v23 = 0;
  v24 = 0LL;
  v25 = &v32;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v23);
  v28 = *(_DWORD *)v32.Data4;
  v29 = 0LL;
  v30 = &v32;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v28);
  while ( v23 != v28 || v25 != v30 )
  {
    v9 = v24;
    v26 = v24;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
    ppvOut = 0LL;
    v10 = *(_QWORD *)v9;
    ppvOut = 0LL;
    if ( (*(int (__fastcall **)(SnapLayoutHelpers *, void **))(v10 + 80))(v9, &ppvOut) >= 0
      && SnapLayoutHelpers::IsSnappableWindow(v9, v11, 0LL, *(__int64 **)v22) )
    {
      v12 = 0LL;
      v18 = 0LL;
      if ( v9 )
      {
        winrt::com_ptr<JointResize>::release_ref((__int64 *)&v18);
        v12 = (__int64)v9;
        v18 = v9;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      }
      v13 = *(__int64 **)(a1 + 8);
      if ( v13 == *(__int64 **)(a1 + 16) )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Emplace_reallocate<winrt::com_ptr<IApplicationView> &>(
          (__int64 **)a1,
          v13,
          (__int64 *)&v18);
        v12 = (__int64)v18;
      }
      else
      {
        *v13 = v12;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
        *(_QWORD *)(a1 + 8) += 8LL;
      }
      if ( v12 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v18);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
    ++v23;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v23);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
  LOBYTE(v14) = v17;
  std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    *(__int64 **)a1,
    *(__int64 **)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3,
    v14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v31);
  if ( *(_QWORD *)v22 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v22);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&punk);
  return a1;
}
