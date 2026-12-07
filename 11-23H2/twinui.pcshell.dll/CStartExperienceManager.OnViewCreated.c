/*
 * XREFs of ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_967ba6ffebbbee34df142266fb8e05a9_@@@?$factory_cache_entry@UInputGestureManager@Input@Internal@UI@Windows@winrt@@UIInputGestureManagerStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_967ba6ffebbbee34df142266fb8e05a9_@@@Z
 *     ??$call@P6A?AUInputSite@Input@Internal@UI@Windows@winrt@@AEBUIInputSiteStatics@23456@@Z@?$factory_cache_entry@UInputSite@Input@Internal@UI@Windows@winrt@@UIInputSiteStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUInputSite@Input@Internal@UI@Windows@2@AEBUIInputSiteStatics@45672@@Z@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??R_lambda_967ba6ffebbbee34df142266fb8e05a9_@@QEBA@AEBUIInputGestureManagerStatics@Input@Internal@UI@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LFSFSRTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSFJVTest@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApproveProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?KeepAlive@CSingleViewShellExperience@@QEAAJXZ
 *     ?OnViewCreated@PriorityBoostHelper@@QEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_35409324@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartExperienceManager::OnViewCreated(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CSingleViewShellExperience *v3; // rbx
  int v4; // eax
  int v5; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  HWND v7; // rax
  HWND v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // r8
  int *v18; // r9
  signed int v19; // eax
  void (__fastcall ***v20)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 *v21; // [rsp+20h] [rbp-30h] BYREF
  void (__fastcall *v22[3])(__int64, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __m128i v23; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+98h] [rbp+48h] BYREF

  v3 = (CStartExperienceManager *)((char *)this + 224);
  v4 = CSingleViewShellExperience::SetPreferentialRMSettings((__int64)this + 224, 3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      589LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = PriorityBoostHelper::OnViewCreated(*((PriorityBoostHelper **)this + 27));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      591LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( *((_QWORD *)this + 31) )
  {
    CSingleViewShellExperience::KeepAlive(v3);
  }
  v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 31), v6);
  v8 = v7;
  if ( v7 )
  {
    if ( !SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v12 = 607LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    if ( (wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSFJVTest>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_SSFJVTest>::GetImpl'::`2'::impl,
            v9,
            v10,
            v11)
       || wil::details::FeatureImpl<__WilFeatureTraits_Feature_LFSFSRTest>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_LFSFSRTest>::GetImpl'::`2'::impl,
            v14,
            v15,
            v16))
      && !SetPropW(v8, L"AttachToDesktop", HANDLE_FLAG_INHERIT) )
    {
      v12 = 613LL;
      goto LABEL_10;
    }
    if ( !SetPropW(v8, L"WindowShouldReportLayoutCompletedTelemetryProp", HANDLE_FLAG_INHERIT) )
    {
      v12 = 617LL;
      goto LABEL_10;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_35409324>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_35409324>::GetImpl'::`2'::impl,
      1u,
      v17,
      v18);
    GetWindowThreadProcessId(v8, (LPDWORD)this + 172);
    if ( *((_DWORD *)this + 172) )
    {
      v22[1] = (void (__fastcall *)(__int64, __int64 *))&qword_18098E108;
      _InterlockedAdd64(&qword_18098E108, 1uLL);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics> )
      {
        v27 = 0LL;
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics>
                                                            + 88LL))(
                winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics>,
                &v27);
        if ( v19 < 0 )
        {
          winrt::throw_hresult(v19);
        }
        v26 = v27;
        _InterlockedDecrement64(&qword_18098E108);
      }
      else
      {
        _InterlockedDecrement64(&qword_18098E108);
        v22[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_a5e19194432ba5e1a4e075778a86de15_::_lambda_invoker_cdecl_;
        winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics>::call<winrt::Windows::UI::Internal::Input::InputSite (*)(winrt::Windows::UI::Internal::Input::IInputSiteStatics const &)>(
          0LL,
          (__int64)&v26,
          v22);
      }
      v21 = &v26;
      v22[2] = (void (__fastcall *)(__int64, __int64 *))&qword_18098E128;
      _InterlockedAdd64(&qword_18098E128, 1uLL);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics> )
      {
        _lambda_967ba6ffebbbee34df142266fb8e05a9_::operator()(
          &v21,
          &v25,
          &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>);
        _InterlockedDecrement64(&qword_18098E128);
      }
      else
      {
        _InterlockedDecrement64(&qword_18098E128);
        winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::call<_lambda_967ba6ffebbbee34df142266fb8e05a9_ &>(
          v20,
          &v25,
          &v21);
      }
      winrt::Windows::Foundation::IUnknown::operator=(
        (CStartExperienceManager *)((char *)this + 696),
        (winrt::Windows::Foundation::IUnknown *)&v25);
      if ( v25 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
      }
      LODWORD(v25) = *((_DWORD *)this + 172);
      v23.m128i_i64[0] = (__int64)&v25;
      v23.m128i_i32[2] = 1;
      winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::ApproveProcessesForAnimation(
        (__int64 *)this + 87,
        &v23);
      if ( v26 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
      }
    }
  }
  return 0LL;
}
