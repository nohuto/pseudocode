/*
 * XREFs of ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA?AUMonitorInfo@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$call@P6A?AUTaskbarLayout@Shell@UI@WindowsUdk@winrt@@AEBUITaskbarLayoutStatics@2345@@Z@?$factory_cache_entry@UTaskbarLayout@Shell@UI@WindowsUdk@winrt@@UITaskbarLayoutStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTaskbarLayout@Shell@UI@WindowsUdk@2@AEBUITaskbarLayoutStatics@4562@@Z@Z
 *     ??$check_bool@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@winrt@@YAXV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@?$consume_WindowsUdk_UI_Shell_ITaskbarLayoutStatics@UITaskbarLayoutStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAlignment@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?GetSearchMode@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@URect@234@@impl@winrt@@QEBA@XZ
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@W4TaskbarAlignment@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@W4TaskbarAlignment@Shell@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@W4TaskbarSearchMode@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@W4TaskbarSearchMode@Shell@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SearchAppPositionerHelpers::ExtractMonitorInfo(__int64 a1, const RECT *a2, __int64 *a3)
{
  HMONITOR v6; // r15
  winrt *v7; // rcx
  __int64 (__fastcall *v8)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *); // rdi
  __int64 (__fastcall *v9)(__int64 (__fastcall *)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *), SID *, GUID *, __int64 *); // rbx
  signed int v10; // eax
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  __int64 v13; // r8
  int *v14; // r9
  HWND WindowW; // rax
  __int64 v16; // r8
  int *v17; // r9
  RECT v18; // xmm0
  int v19; // eax
  int v20; // eax
  signed int v21; // eax
  HMONITOR v22; // rdx
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v24; // r8
  int *v25; // r9
  float *v26; // rax
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm0_4
  float v30; // xmm1_4
  __int64 (__fastcall *v32)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *); // [rsp+30h] [rbp-138h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-130h] BYREF
  int v34[2]; // [rsp+40h] [rbp-128h] BYREF
  __int64 v35; // [rsp+48h] [rbp-120h] BYREF
  void (__fastcall ***v36)(_QWORD, __int64 *, __int64 *); // [rsp+50h] [rbp-118h] BYREF
  void (__fastcall ***v37)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-110h] BYREF
  void (__fastcall ***v38)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp-108h] BYREF
  __int64 v39[3]; // [rsp+68h] [rbp-100h] BYREF
  __int128 v40; // [rsp+80h] [rbp-E8h]
  __int128 v41; // [rsp+90h] [rbp-D8h] BYREF
  RECT rcMonitor; // [rsp+A0h] [rbp-C8h] BYREF
  RECT rcWork; // [rsp+B0h] [rbp-B8h]
  __int128 v44; // [rsp+C0h] [rbp-A8h] BYREF
  __m256i v45; // [rsp+D0h] [rbp-98h] BYREF
  int v46; // [rsp+F0h] [rbp-78h]
  tagMONITORINFO mi; // [rsp+100h] [rbp-68h] BYREF
  RECT v48; // [rsp+128h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v39[1] = (__int64)a3;
  v32 = (__int64 (__fastcall *)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *))*a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
  winrt::check_bool<Microsoft::WRL::ComPtr<IServiceProvider>>((winrt *)&v32);
  memset_0(&rcMonitor, 0, 0x54uLL);
  v6 = MonitorFromRect(a2, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v6, &mi) )
  {
    winrt::throw_last_error(v7);
  }
  rcMonitor = mi.rcMonitor;
  v39[0] = 0LL;
  v8 = (__int64 (__fastcall *)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *))*a3;
  v9 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(const struct winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics *), SID *, GUID *, __int64 *))(*(_QWORD *)*a3 + 24LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v39);
  v10 = v9(v8, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, v39);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  *(_QWORD *)v34 = 0LL;
  v11 = v39[0];
  v12 = *(int (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v39[0] + 72LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v34);
  if ( v12(v11, v6, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v34) < 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    rcWork = mi.rcWork;
    v45.m256i_i32[1] = 3;
    v40 = 0LL;
    v44 = 0LL;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
    {
      (*(void (__fastcall **)(_QWORD, RECT *))(**(_QWORD **)v34 + 152LL))(*(_QWORD *)v34, &v48);
      v18 = v48;
    }
    else
    {
      v18 = mi.rcWork;
    }
    rcWork = v18;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
      1u,
      v16,
      v17);
    v45.m256i_i32[1] = 3;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int8 *))(**(_QWORD **)v34 + 80LL))(*(_QWORD *)v34, &v45.m256i_i8[4]);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        39LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v19);
    }
    v40 = 0LL;
    v44 = 0LL;
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v34 + 112LL))(*(_QWORD *)v34, &v44);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        41LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v20);
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v34 + 96LL))(*(_QWORD *)v34, &v33);
    if ( v21 < 0 )
    {
      winrt::throw_hresult(v21);
    }
    v45.m256i_i8[1] = v33 != 0;
  }
  v45.m256i_i8[0] = mi.dwFlags == 1;
  v45.m256i_i32[2] = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v6, v22);
  v45.m256i_i32[7] = 1;
  v46 = 1;
  v41 = 0LL;
  *(_OWORD *)((char *)&v45.m256i_u64[1] + 4) = 0LL;
  v39[2] = (__int64)&qword_18098E3D8;
  _InterlockedIncrement64(&qword_18098E3D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::TaskbarLayout,winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayoutStatics<winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics>::Current(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::TaskbarLayout,winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics>,
      &v35);
    _InterlockedDecrement64(&qword_18098E3D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E3D8);
    v32 = _lambda_a9de7e7a0851adce5db2c194794b7096_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::TaskbarLayout,winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics>::call<winrt::WindowsUdk::UI::Shell::TaskbarLayout (*)(winrt::WindowsUdk::UI::Shell::ITaskbarLayoutStatics const &)>(
      v23,
      (__int64)&v35,
      (void (__fastcall **)(__int64, __int64 *))&v32);
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetAlignment(
    &v35,
    &v38,
    (__int64)v6);
  v32 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v38, &v32) )
  {
    v45.m256i_i32[7] = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<enum winrt::WindowsUdk::UI::Shell::TaskbarAlignment>,enum winrt::WindowsUdk::UI::Shell::TaskbarAlignment>::Value((__int64 *)&v38);
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetSearchMode(
    &v35,
    &v37,
    (__int64)v6);
  v32 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v37, &v32) )
  {
    v46 = winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<enum winrt::WindowsUdk::UI::Shell::TaskbarSearchMode>,enum winrt::WindowsUdk::UI::Shell::TaskbarSearchMode>::Value((__int64 *)&v37);
  }
  v33 = 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
    &v35,
    &v36,
    (__int64)v6,
    &v33);
  v32 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v36, &v32) )
  {
    v26 = (float *)winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<winrt::Windows::Foundation::Rect>,winrt::Windows::Foundation::Rect>::Value(
                     &v36,
                     &v41);
    v27 = *v26;
    v28 = v26[1];
    v29 = v26[2];
    v30 = v26[3];
    v45.m256i_i32[3] = (int)*v26;
    v45.m256i_i32[4] = (int)v28;
    v45.m256i_i32[5] = (int)(float)(v27 + v29);
    v45.m256i_i32[6] = (int)(float)(v28 + v30);
  }
  if ( v36 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v36);
  }
  if ( v37 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v37);
  }
  if ( v38 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v38);
  }
  if ( v35 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v35);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v24,
    v25);
  v45.m256i_i8[1] = 0;
  *(RECT *)a1 = rcMonitor;
  *(RECT *)(a1 + 16) = rcWork;
  *(_OWORD *)(a1 + 32) = v44;
  *(__m256i *)(a1 + 48) = v45;
  *(_DWORD *)(a1 + 80) = v46;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v34);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v39);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a3);
  return a1;
}
