/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BA@@StringReference@Internal@Windows@@QEAA@AEAY0BA@$$CBG@Z
 *     ??$?0$0BE@@StringReference@Internal@Windows@@QEAA@AEAY0BE@$$CBG@Z
 *     ??$?0$0BF@@StringReference@Internal@Windows@@QEAA@AEAY0BF@$$CBG@Z
 *     ??$?0$0BG@@StringReference@Internal@Windows@@QEAA@AEAY0BG@$$CBG@Z
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetInsertAfterWindowFromForegroundWindow@CDesktopPositioner@@AEAAPEAUHWND__@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBackgroundActivation@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@W4ActivationPropertyFlags@PositionerPropertySetHelpers@@@Z
 *     ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapOnShow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        __int64 **a1,
        struct IApplicationView *a2,
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  __int64 v7; // rcx
  int DetailsForActivation; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r8
  int *v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  bool v20; // di
  CDesktopPositioner *v21; // rcx
  __int64 v22; // r8
  int *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  char IsEnabled; // al
  CDesktopPositioner *v28; // rcx
  const unsigned __int16 *v29; // rdx
  HSTRING *v30; // rax
  __int64 v31; // r8
  const unsigned __int16 *v32; // rdx
  int *v33; // r9
  HSTRING *v34; // rax
  __int64 v35; // r8
  unsigned int SnapId; // r9d
  void (__fastcall *v37)(struct IApplicationViewOperation *, HSTRING *); // r8
  int (__fastcall *v38)(struct IApplicationView *, wchar_t **); // rbx
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  HSTRING *v46; // rax
  __int64 v47; // r8
  const unsigned __int16 *v48; // rdx
  HSTRING *v49; // rax
  __int64 v50; // r8
  HSTRING *v51; // rax
  __int64 v52; // r8
  HSTRING *v53; // rax
  __int64 v54; // r8
  void (__fastcall *v55)(struct IApplicationView *, HWND); // rbx
  HWND InsertAfterWindowFromForegroundWindow; // rax
  __int64 *v57; // [rsp+20h] [rbp-99h]
  _BYTE v58[8]; // [rsp+40h] [rbp-79h] BYREF
  struct IApplicationViewOperation *v59; // [rsp+48h] [rbp-71h] BYREF
  __int64 v60; // [rsp+50h] [rbp-69h] BYREF
  struct IUnknown v61; // [rsp+58h] [rbp-61h] BYREF
  HSTRING v62; // [rsp+60h] [rbp-59h] BYREF
  HSTRING v63; // [rsp+68h] [rbp-51h] BYREF
  __int64 v64; // [rsp+70h] [rbp-49h] BYREF
  wchar_t *String1; // [rsp+78h] [rbp-41h] BYREF
  __int64 v66; // [rsp+80h] [rbp-39h]
  __int64 v67; // [rsp+88h] [rbp-31h]
  __int128 v68; // [rsp+90h] [rbp-29h] BYREF
  HSTRING string[4]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  LODWORD(v62) = a3;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (PositionerPropertySetHelpers *)a1,
                           a4,
                           &v61,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v9 = 491LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  if ( CDesktopPositioner::IsBackgroundActivation(v7, (__int64)a2, (char)v61.lpVtbl) )
  {
    return 0LL;
  }
  DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, char *))(*(_QWORD *)a2 + 216LL))(
                           a2,
                           (char *)&v61.lpVtbl + 4);
  if ( DetailsForActivation < 0 )
  {
    v9 = 500LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 224LL))(a2, 1LL);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      503LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v11);
  }
  v59 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
  v12 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(
          (CDesktopPositioner *)(a1 - 18),
          a2,
          &v59);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = 0LL;
    v64 = 0LL;
    if ( a4 )
    {
      v15 = (**a4)(
              (struct IApplicationView *)a4,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (ViewSizePreferenceHelpers **)&v64);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          6165LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v15,
          (int)v57);
      }
      v14 = v64;
    }
    v60 = v14;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v60);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(&v64);
    if ( (_DWORD)v62 )
    {
      v18 = CDesktopPositioner::PositionViewForPositionerHandoff(
              (__int64)(a1 - 18),
              (__int64)a2,
              (__int64)v59,
              (int)v62,
              0,
              (char)a4);
      v13 = v18;
      if ( v18 < 0 )
      {
        v19 = 514LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_74;
      }
    }
    v20 = !HIDWORD(v61.lpVtbl)
       && CDesktopPositioner::ShouldMaximizeWindow(
            (CDesktopPositioner *)(a1 - 18),
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
            v16,
            v17);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
      1u,
      v16,
      v17);
    if ( v20 )
    {
      (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v59 + 48LL))(v59, 3LL);
      goto LABEL_65;
    }
    if ( !v14 )
    {
      goto LABEL_65;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
      1u,
      v22,
      v23);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
                  v24,
                  v25,
                  v26);
    v28 = (CDesktopPositioner *)(a1 - 18);
    if ( IsEnabled )
    {
      v68 = 0LL;
      if ( !CDesktopPositioner::TryGetSnapRectForAppView(
              v28,
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
              (struct IUnknown *)a4,
              (struct Windows::Foundation::Rect *)&v68) )
      {
        goto LABEL_27;
      }
    }
    else
    {
      SnapId = CDesktopPositioner::TryGetSnapId(
                 v28,
                 (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                 (struct IUnknown *)a4);
      if ( SnapId == -1
        || (v68 = 0LL, (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(*a1[27] + 80))(a1[27], SnapId, &v68) < 0) )
      {
LABEL_27:
        v58[0] = 0;
        v30 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[16])v29);
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                    *v30,
                    v31,
                    v58) >= 0
          && v58[0] )
        {
          v34 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[21])v32);
          v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                  *v34,
                  v35,
                  &v62);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 568LL;
            goto LABEL_72;
          }
          v46 = Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Right");
          v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                  *v46,
                  v47,
                  &v63);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 569LL;
            goto LABEL_72;
          }
          v49 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[20])v48);
          v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                  *v49,
                  v50,
                  (_DWORD *)&v62 + 1);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 570LL;
            goto LABEL_72;
          }
          v51 = Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Bottom");
          v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                  *v51,
                  v52,
                  (_DWORD *)&v63 + 1);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 571LL;
            goto LABEL_72;
          }
          v53 = Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Flags");
          v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                  *v53,
                  v54,
                  &v68);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 572LL;
            goto LABEL_72;
          }
          string[0] = v62;
          string[1] = v63;
          v18 = CDesktopPositioner::PositionViewWithOptions((__int64)(a1 - 18), a2, (__int128 *)string, v68, v57);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 576LL;
            goto LABEL_72;
          }
        }
        goto LABEL_34;
      }
    }
    v37 = *(void (__fastcall **)(struct IApplicationViewOperation *, HSTRING *))(*(_QWORD *)v59 + 56LL);
    LODWORD(string[0]) = (int)*(float *)&v68;
    HIDWORD(string[0]) = (int)*((float *)&v68 + 1);
    LODWORD(string[1]) = (int)(float)(*((float *)&v68 + 2) + *(float *)&v68);
    HIDWORD(string[1]) = (int)(float)(*((float *)&v68 + 3) + *((float *)&v68 + 1));
    v37(v59, string);
    (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v59 + 48LL))(v59, 4LL);
    (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v59 + 64LL))(v59, 2LL);
LABEL_34:
    String1 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    if ( a1[26] )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
        1u,
        3u,
        v33);
      v38 = *(int (__fastcall **)(struct IApplicationView *, wchar_t **))(*(_QWORD *)a2 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v66 = -1LL;
      v67 = -1LL;
      if ( v38(a2, &String1) >= 0
        && !wcscmp_0(String1, L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel") )
      {
        *(_QWORD *)&v68 = 0LL;
        v39 = a1[26];
        v40 = *v39;
        *(_QWORD *)&v68 = 0LL;
        v41 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v40 + 48))(v39, &v68);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            588LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v41);
        }
        if ( (_QWORD)v68 )
        {
          v42 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *))(*a1[26] + 32))(a1[26], a2);
          if ( v42 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              592LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (const char *)(unsigned int)v42);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
      }
    }
    if ( ((__int64)v61.lpVtbl & 0x10) != 0 )
    {
      if ( !HIDWORD(v61.lpVtbl) )
      {
        v43 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, 1LL);
        if ( v43 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            603LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v43);
        }
        v44 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v59 + 48LL))(v59, 1LL);
        v13 = v44;
        if ( v44 < 0 )
        {
          v45 = 605LL;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v45,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v44);
LABEL_63:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&String1);
LABEL_74:
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v60);
          goto LABEL_75;
        }
        v44 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                a2,
                v59);
        v13 = v44;
        if ( v44 < 0 )
        {
          v45 = 606LL;
          goto LABEL_61;
        }
      }
      v13 = 0;
      goto LABEL_63;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&String1);
LABEL_65:
    if ( ((__int64)v61.lpVtbl & 2) != 0
      || (*(int (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2) < 0 )
    {
      if ( !HIDWORD(v61.lpVtbl) )
      {
        v55 = *(void (__fastcall **)(struct IApplicationView *, HWND))(*(_QWORD *)a2 + 120LL);
        InsertAfterWindowFromForegroundWindow = CDesktopPositioner::GetInsertAfterWindowFromForegroundWindow(v21);
        v55(a2, InsertAfterWindowFromForegroundWindow);
        (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v59 + 96LL))(v59, 1LL);
      }
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 352LL))(a2);
    }
    v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
            a2,
            v59);
    v13 = v18;
    if ( v18 >= 0 )
    {
      v13 = 0;
      goto LABEL_74;
    }
    v19 = 642LL;
    goto LABEL_72;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    507LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v12);
LABEL_75:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v59);
  return v13;
}
