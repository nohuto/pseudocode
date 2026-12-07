/*
 * XREFs of ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?DisplayArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStartExperienceManager::GetMonitorInformation(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3,
        enum EDGEUI_TRAYSTUCKPLACE *a4,
        bool *a5,
        HMONITOR *a6)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, SID *, GUID *, __int64 *); // rbx
  int v11; // eax
  HRESULT v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  int v16; // eax
  HWND WindowW; // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 *v20; // rcx
  winrt::Windows::Foundation::IUnknown *DisplayMonitorInfoForMonitor; // rax
  __int64 v22; // r9
  LANGID ThreadUILanguage; // ax
  __int64 v25; // [rsp+30h] [rbp-89h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-81h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-79h] BYREF
  __int64 v28; // [rsp+48h] [rbp-71h] BYREF
  int v29; // [rsp+50h] [rbp-69h] BYREF
  HMONITOR hMonitor; // [rsp+58h] [rbp-61h] BYREF
  HMONITOR v31; // [rsp+60h] [rbp-59h] BYREF
  __int128 v32; // [rsp+68h] [rbp-51h] BYREF
  __int128 v33; // [rsp+78h] [rbp-41h] BYREF
  struct tagRECT v34; // [rsp+88h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+98h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 3;
  *a5 = 0;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v28 = 0LL;
  v9 = *((_QWORD *)this + 66);
  v10 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
  v11 = v10(v9, &SID_ImmersiveLauncher, &GUID_d8d60399_a0f1_f987_5551_321fd1b49864, &v28);
  v12 = v11;
  if ( v11 >= 0 )
  {
    punk = 0LL;
    v13 = v28;
    v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 88LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&punk);
    v12 = v14(v13, AddressOf);
    if ( v12 < 0 )
    {
      goto LABEL_33;
    }
    v31 = 0LL;
    if ( a6 )
    {
      v12 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &v31);
      if ( v12 < 0 )
      {
        goto LABEL_33;
      }
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    v12 = IUnknown_QueryService(
            punk,
            (const GUID *const)&SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            &ppvOut);
    if ( v12 < 0 )
    {
LABEL_32:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppvOut);
LABEL_33:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&punk);
      goto LABEL_34;
    }
    v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v29);
    v12 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        968LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_32;
    }
    v34 = 0LL;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v25 = 0LL;
    hMonitor = 0LL;
    v18 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &hMonitor);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = 976LL;
LABEL_25:
      v22 = (unsigned int)v18;
      goto LABEL_26;
    }
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool((_QWORD *)this + 100) )
    {
      DisplayMonitorInfoForMonitor = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
                                                                               v20,
                                                                               &v32,
                                                                               (__int64)hMonitor);
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)&v25,
        DisplayMonitorInfoForMonitor);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v32);
      if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v25) )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
          &v25,
          &v33);
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DisplayArea(
          &v25,
          &v32);
        v34.left = (int)*(float *)&v32;
        v34.top = (int)*((float *)&v33 + 1);
        v34.right = (int)(float)(*((float *)&v32 + 2) + *(float *)&v32);
        v34.bottom = (int)(float)(*((float *)&v33 + 3) + *((float *)&v33 + 1));
      }
    }
    if ( !wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v25) )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( !GetMonitorInfoW(hMonitor, &mi) )
      {
        v12 = -2147418113;
        v22 = 2147549183LL;
        v19 = 1001LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (const char *)v22);
LABEL_31:
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v25);
        goto LABEL_32;
      }
      if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
      {
        v18 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 152LL))(ppvOut, &v34);
        v12 = v18;
        if ( v18 < 0 )
        {
          v19 = 1004LL;
          goto LABEL_25;
        }
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))punk->lpVtbl[3].Release)(punk, &v34);
        v12 = v18;
        if ( v18 < 0 )
        {
          v19 = 1008LL;
          goto LABEL_25;
        }
      }
      v34.left = mi.rcMonitor.left;
      v34.right = mi.rcMonitor.right;
    }
    *a3 = v34;
    *(_DWORD *)a4 = v29;
    ThreadUILanguage = GetThreadUILanguage();
    *a5 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( a6 )
    {
      *a6 = v31;
    }
    v12 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    951LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_34:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v28);
  return (unsigned int)v12;
}
