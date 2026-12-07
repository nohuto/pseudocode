/*
 * XREFs of ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_TouchEdgeGestureTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_TouchEdgeGestureTest@@@details@tip@@@std@@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?GetCurrentImmersiveMonitor@TouchGestureHelper@@SA?AU?$com_ptr@UIImmersiveMonitor@@@winrt@@PEAUIImmersiveMonitorManager@@AEBUPoint@Foundation@Windows@3@@Z
 *     ?InputGestureOperationStarted_@TouchEdgeGestureTelemetry@@QEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateTouchEdgeGestureType@TouchEdgeGestureProcessor@@AEAAXW4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@@Z
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___
 */

// Hidden C++ exception states: #wind=11
void __fastcall TouchEdgeGestureProcessor::InputGestureOperationStarted(
        TouchEdgeGestureProcessor *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rcx
  TouchEdgeGestureTelemetry *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  int *v14; // rax
  int v15; // xmm6_4
  int v16; // xmm7_4
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 *CurrentImmersiveMonitor; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rax
  int v28; // ebx
  winrt::Windows::Foundation::IUnknown *started; // rax
  _QWORD *v30; // rax
  wil *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rsi
  void (__fastcall *v36)(__int64, __int64); // r14
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rsi
  void (__fastcall *v41)(__int64, __int64); // r14
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rbx
  void (__fastcall *v46)(__int64, __int64); // rsi
  _QWORD *v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int128 v50; // [rsp+30h] [rbp-138h] BYREF
  __int64 v51; // [rsp+40h] [rbp-128h] BYREF
  std::_Ref_count_base *v52[2]; // [rsp+48h] [rbp-120h] BYREF
  TouchEdgeGestureProcessor *v53; // [rsp+58h] [rbp-110h] BYREF
  __int64 v54; // [rsp+60h] [rbp-108h] BYREF
  int v55; // [rsp+68h] [rbp-100h]
  _QWORD v56[3]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+88h] [rbp-E0h] BYREF
  void **v58; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v59[24]; // [rsp+98h] [rbp-D0h] BYREF
  int v60; // [rsp+B0h] [rbp-B8h]
  __int64 v61; // [rsp+C0h] [rbp-A8h] BYREF
  std::_Ref_count_base *v62; // [rsp+C8h] [rbp-A0h]
  _BYTE v63[32]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v64[24]; // [rsp+F0h] [rbp-78h] BYREF
  int v65; // [rsp+108h] [rbp-60h]
  __int64 v67; // [rsp+188h] [rbp+20h] BYREF

  v5 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v5 <= 3 )
  {
    TouchEdgeGestureTelemetry::WatchCurrentThread(
      (wil::ActivityThreadWatcher *)v63,
      "TouchEdgeGestureProcessor::InputGestureOperationStarted");
    if ( TouchEdgeGestureTelemetry::IsEnabled(v6) )
    {
      wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
        v7,
        (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
      TouchEdgeGestureTelemetry::InputGestureOperationStarted_(v8, a2);
    }
    *(_OWORD *)v52 = 0LL;
    v9 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
    tip::details::test_common_data<0>::start(*v9 + 8LL, &v50);
    v10 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
    v58 = &tip::test_watcher<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v59,
      (struct wil::details::IFailureCallback *)&v58,
      0LL,
      *v10 != 0LL);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v61,
      v10);
    v11 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v50,
      v11);
    v12 = v50;
    tip::details::test_common_data<0>::begin_update(v50 + 8);
    v13 = v12 + 184;
    if ( !v12 )
    {
      v13 = 8LL;
    }
    *(_QWORD *)v13 = v5;
    if ( v12 )
    {
      tip::details::test_common_data<0>::end_update(v12 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
    }
    if ( *((_QWORD *)&v50 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
    }
    v14 = (int *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                   a2,
                   &v67);
    v15 = *v14;
    v16 = v14[1];
    v17 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v50,
      v17);
    v18 = v50;
    tip::details::test_common_data<0>::begin_update(v50 + 8);
    v19 = v18 + 192;
    if ( !v18 )
    {
      v19 = 16LL;
    }
    *(_DWORD *)v19 = v15;
    *(_DWORD *)(v19 + 4) = v16;
    if ( v18 )
    {
      tip::details::test_common_data<0>::end_update(v18 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
    }
    if ( *((_QWORD *)&v50 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
    }
    try
    {
      *((_QWORD *)this + 12) = *winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                                  a2,
                                  &v67);
      CurrentImmersiveMonitor = TouchGestureHelper::GetCurrentImmersiveMonitor(
                                  &v67,
                                  *(_QWORD *)this,
                                  (float *)this + 24);
      winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)this + 1, CurrentImmersiveMonitor);
      if ( v67 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v67);
      }
      TouchEdgeGestureProcessor::UpdateTouchEdgeGestureType((__int64)this, v5);
      v21 = *((_QWORD *)this + 10);
      if ( !v21 )
      {
        std::_Xbad_function_call();
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21) )
      {
        v22 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v50,
          v22);
        v23 = v50;
        tip::details::test_common_data<0>::begin_update(v50 + 8);
        v27 = v23 + 201;
        if ( !v23 )
        {
          v27 = 25LL;
        }
        *(_BYTE *)v27 = 1;
        if ( v23 )
        {
          tip::details::test_common_data<0>::end_update(v23 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
        }
        if ( *((_QWORD *)&v50 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
        }
        v28 = anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation(*((_DWORD *)this + 22), v24, v25, v26);
        v67 = 0LL;
        started = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                                                            (__int64 *)a2,
                                                            &v51);
        winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)&v67, started);
        if ( v51 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v51);
        }
        v53 = this;
        v54 = *(_QWORD *)a2;
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v54);
        v55 = v28;
        v30 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v56,
          v30);
        v56[2] = *((_QWORD *)this + 12);
        v57 = *((_QWORD *)this + 1);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v57);
        *(_QWORD *)&v50 = &v53;
        winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___(
          &v51,
          (__int64)&v53);
        lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_((__int64)&v53);
        winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
          &v67,
          &v51);
        if ( v51 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v51);
        }
        if ( v67 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v67);
        }
      }
      else
      {
        tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)v52);
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v31) == -2147023728 )
      {
        v32 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v50,
          v32);
        v33 = v50;
        tip::details::test_common_data<0>::begin_update(v50 + 8);
        if ( v33 )
        {
          v34 = v33 + 176;
        }
        else
        {
          v34 = 0LL;
        }
        *(_BYTE *)(v34 + 24) = 1;
        if ( v33 )
        {
          tip::details::test_common_data<0>::end_update(v33 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
        }
        if ( *((_QWORD *)&v50 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
        }
        v35 = *(_QWORD *)this;
        v36 = *(void (__fastcall **)(__int64, __int64))(**(_QWORD **)this + 24LL);
        v37 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v50,
          v37);
        v38 = v50;
        tip::details::test_common_data<0>::begin_update(v50 + 8);
        if ( v38 )
        {
          v39 = v38 + 176;
        }
        else
        {
          v39 = 0LL;
        }
        v36(v35, v39 + 28);
        if ( v38 )
        {
          tip::details::test_common_data<0>::end_update(v38 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
        }
        if ( *((_QWORD *)&v50 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
        }
        v40 = *(_QWORD *)this;
        v41 = *(void (__fastcall **)(__int64, __int64))(**(_QWORD **)this + 32LL);
        v42 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v50,
          v42);
        v43 = v50;
        tip::details::test_common_data<0>::begin_update(v50 + 8);
        if ( v43 )
        {
          v44 = v43 + 176;
        }
        else
        {
          v44 = 0LL;
        }
        v41(v40, v44 + 32);
        if ( v43 )
        {
          tip::details::test_common_data<0>::end_update(v43 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
        }
        if ( *((_QWORD *)&v50 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
        }
        v51 = 0LL;
        *(_QWORD *)&v50 =  IImmersiveMonitorManager::`vcall'{72,{flat}};
        winrt::capture<IImmersiveMonitor,winrt::com_ptr<IImmersiveMonitorManager> &,long (IImmersiveMonitorManager::*)(HMONITOR__ *,_GUID const &,_GUID const &,void * *),std::nullptr_t,_GUID const &>(
          &v67,
          this,
          (__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, void *, __int64 *))&v50,
          &v51);
        v45 = v67;
        v46 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v67 + 72LL);
        v47 = tip::tip_test<_tip_TouchEdgeGestureTest>::ensure_data(v52);
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v50,
          v47);
        v48 = v50;
        tip::details::test_common_data<0>::begin_update(v50 + 8);
        if ( v48 )
        {
          v49 = v48 + 176;
        }
        else
        {
          v49 = 0LL;
        }
        v46(v45, v49 + 36);
        if ( v48 )
        {
          tip::details::test_common_data<0>::end_update(v48 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v50);
        }
        if ( *((_QWORD *)&v50 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v50 + 1));
        }
        tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)v52);
        if ( v45 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v67);
        }
        goto LABEL_35;
      }
      throw;
    }
LABEL_35:
    if ( v62 )
    {
      std::_Ref_count_base::_Decref(v62);
    }
    if ( v60 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v59);
    }
    if ( v52[1] )
    {
      std::_Ref_count_base::_Decref(v52[1]);
    }
    if ( v65 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v64);
    }
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v63);
  }
}
