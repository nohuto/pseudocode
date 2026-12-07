/*
 * XREFs of ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$function@$$A6AXPEAUHWND__@@@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=5
void __fastcall MultitaskingViewGestureHandler::InputGestureOperationStarted(
        MultitaskingViewGestureHandler *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  int *v8; // r9
  int v9; // r13d
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _DWORD *, GUID *, GUID *); // rsi
  int v12; // eax
  _QWORD *v13; // rbx
  _QWORD *v14; // r14
  CAppThumbnailWindow *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int *v18; // [rsp+20h] [rbp-79h]
  _BYTE v19[8]; // [rsp+30h] [rbp-69h] BYREF
  int v20[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v23[2]; // [rsp+50h] [rbp-49h] BYREF
  CAppThumbnailWindow *v24; // [rsp+58h] [rbp-41h] BYREF
  std::_Ref_count_base *v25; // [rsp+60h] [rbp-39h]
  __int64 (__fastcall **v26)(); // [rsp+70h] [rbp-29h] BYREF
  MultitaskingViewGestureHandler *v27; // [rsp+78h] [rbp-21h]
  __int64 (__fastcall ***v28)(); // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v6 == 4 )
  {
    *(_QWORD *)v20 = *(_QWORD *)a2;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v20);
    MultitaskingViewGestureHandler::InitiateSwipeDownAsync((__int64)this, (__int64)v19, (__int64 *)v20, (__int64)a3);
  }
  else if ( v6 == 6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
    *((_DWORD *)this + 54) = 0;
    *((_BYTE *)this + 212) = 0;
    v9 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
           *((_DWORD *)this + 32),
           *((_DWORD *)this + 33));
    *(_QWORD *)v20 = 0LL;
    v23[0] = (int)*(float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                              a2,
                              &v22);
    v23[1] = (int)*((float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                               a2,
                               &v22)
                  + 1);
    v10 = *((_QWORD *)this + 5);
    v11 = *(int (__fastcall **)(__int64, _DWORD *, GUID *, GUID *))(*(_QWORD *)v10 + 96LL);
    *(_QWORD *)v20 = 0LL;
    v18 = v20;
    if ( v11(v10, v23, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v20 + 40LL))(*(_QWORD *)v20, &v22);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1055LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v12,
          (int)v20);
      }
      v13 = (_QWORD *)*((_QWORD *)this + 12);
      v14 = (_QWORD *)*((_QWORD *)this + 13);
      while ( v13 != v14 )
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v24,
          v13);
        v15 = v24;
        if ( v22 == *((_QWORD *)v24 + 19) && CAppThumbnailWindow::HasSwitchAnimationVisuals(v24) )
        {
          v26 = off_1807E21E8;
          v27 = this;
          v28 = &v26;
          std::function<void (HWND__ *)>::operator=((__int64)v15 + 256, (__int64)&v26);
          std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
            (__int64)&v26,
            v16);
          v26 = off_1807E2248;
          v27 = this;
          v28 = &v26;
          std::function<void (void)>::operator=((__int64)v15 + 320, (__int64)&v26);
          std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
            (__int64)&v26,
            v17);
          v21 = *(_QWORD *)a2;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v21);
          LODWORD(v18) = v9;
          CAppThumbnailWindow::StartSwitchGestureOperationAsync((__int64)v15, v19, &v21, (__int64)a3, v18);
          *((_BYTE *)this + 232) = 1;
          if ( v25 )
          {
            std::_Ref_count_base::_Decref(v25);
          }
          break;
        }
        if ( v25 )
        {
          std::_Ref_count_base::_Decref(v25);
        }
        v13 += 2;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
  }
}
