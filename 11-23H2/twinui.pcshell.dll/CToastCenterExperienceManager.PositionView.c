/*
 * XREFs of ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CToastCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CToastCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ControlCenterExperienceManager___Windows::Internal::Shell::Experience::IControlCenterExperienceManager____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs_____::_)(Windows::Internal::Shell::Experience::IControlCenterExperienceManager___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ControlCenterExperienceManager___Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs_____lambda_b66b1f45d3c83dcb8ce197914a9d1fcc___1_Windows::Internal::Shell::Experience::IControlCenterExperienceManager___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs___::Invoke
 * Callees:
 *     ??$?0$$V@EM_PositionViewActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$EM_ToastCenterWindowSize@AEBHAEAHJJ@ToastCenterTelemetry@@SAXAEBHAEAH$$QEAJ2@Z
 *     ??$InvokeAll@PEAVCToastCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVToastCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAVViewPositionChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCToastCenterExperienceManager@@PEAUIViewPositionChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$ToastCenterMovedForOcclusionAPI@AEAH@ToastCenterTelemetry@@SAXAEAH@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@ToastCenterTelemetry@@SAX$$QEAM000@Z
 *     ??0CViewPositionChangedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1EM_PositionViewActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_ToastOcclusionWindowShiftedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ToastOcclusionWindowShiftedTest@@@details@tip@@@std@@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?ShouldShowWithinWorkArea@CToastCenterExperienceManager@@AEAA_NXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetOcclusionMarginFromProtectedForegroundWindow@CToastCenterExperienceManager@@CAHXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CToastCenterExperienceManager::PositionView(CToastCenterExperienceManager *this, char a2)
{
  int v3; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  HMONITOR v9; // rsi
  const char *v10; // r9
  __int64 v11; // rdx
  HMONITOR v12; // rdx
  POINT v13; // rbx
  int PerMonitorDpi; // eax
  int v15; // r14d
  double v16; // xmm0_8
  int v17; // eax
  int v18; // eax
  int OcclusionMarginFromProtectedForegroundWindow; // ebx
  _QWORD *v20; // rax
  POINT *v21; // rax
  POINT v22; // rcx
  POINT v23; // rbx
  std::_Ref_count_base *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  LONG top; // eax
  LONG v31; // ebx
  char v32; // si
  LANGID ThreadUILanguage; // ax
  int v34; // eax
  float v35; // xmm0_4
  LONG v36; // ecx
  float v37; // xmm1_4
  float v38; // xmm2_4
  float v39; // xmm0_4
  LANGID v40; // ax
  std::_Ref_count_base *v41; // rax
  int v42; // esi
  CViewPositionChangedEventArgs *v43; // rbx
  POINT pt[2]; // [rsp+30h] [rbp-D0h] BYREF
  float left; // [rsp+40h] [rbp-C0h] BYREF
  float v47; // [rsp+44h] [rbp-BCh] BYREF
  std::_Ref_count_base *v48[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  RECT v50; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v51; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT rcMonitor; // [rsp+80h] [rbp-80h] BYREF
  tagMONITORINFO mi; // [rsp+90h] [rbp-70h] BYREF
  RECT rc; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v55[40]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  ToastCenterTelemetry::EM_PositionViewActivity::EM_PositionViewActivity((__int64)v55, a2);
  if ( !*((_QWORD *)this + 16) )
  {
    goto LABEL_69;
  }
  if ( *((_QWORD *)this + 97) && *((_DWORD *)this + 196) == 1 )
  {
    rcMonitor.left = 0;
    rcMonitor.top = 0;
    rcMonitor.right = MulDiv((int)*((float *)this + 37), 150, 100);
    rcMonitor.bottom = MulDiv((int)*((float *)this + 38), 150, 100);
    v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &rcMonitor);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 1384LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_70;
    }
    pt[0].x = 0;
    pt[0].y = 0;
    *(float *)&pt[1].x = (float)(rcMonitor.right - rcMonitor.left);
    *(float *)&pt[1].y = (float)(rcMonitor.bottom - rcMonitor.top);
    v6 = (__int64 *)*((_QWORD *)this + 97);
    v7 = *v6;
    v50 = *(RECT *)&pt[0].x;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, RECT *))(v7 + 64))(
           v6,
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 16),
           &v50);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1388LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    goto LABEL_69;
  }
  pt[0] = 0LL;
  v9 = MonitorFromPoint(0LL, 1u);
  if ( v9 == (HMONITOR)-1LL )
  {
    v11 = 1396LL;
  }
  else
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v9, &mi) )
    {
      rcMonitor = mi.rcMonitor;
      if ( CToastCenterExperienceManager::ShouldShowWithinWorkArea(this) && *((_QWORD *)this + 40) )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
          (__int64 *)this + 40,
          pt,
          (__int64)v9);
        v13 = pt[0];
        if ( pt[0] )
        {
          winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
            pt,
            &v50);
          rcMonitor.left = mi.rcMonitor.left;
          rcMonitor.right = mi.rcMonitor.right;
          rcMonitor.bottom = (int)(float)(*(float *)&v50.bottom + *(float *)&v50.top);
        }
        else
        {
          rcMonitor = mi.rcWork;
        }
        if ( v13 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)pt);
        }
      }
      PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v9, v12);
      v15 = PerMonitorDpi;
      v16 = *((double *)this + 57);
      if ( v16 > 0.0 )
      {
        v17 = MulDiv((int)v16, PerMonitorDpi, 96);
        rcMonitor.bottom -= v17;
      }
      rc = 0LL;
      v18 = (*(__int64 (__fastcall **)(_QWORD, RECT *, int *))(**((_QWORD **)this + 61) + 40LL))(
              *((_QWORD *)this + 61),
              &rc,
              &v49);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1442LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      }
      if ( IsRectEmpty(&rc) || rcMonitor.bottom <= rc.top || ((v49 - 1) & 0xFFFFFFFD) != 0 )
      {
        OcclusionMarginFromProtectedForegroundWindow = CToastCenterExperienceManager::TryGetOcclusionMarginFromProtectedForegroundWindow();
        left = *(float *)&OcclusionMarginFromProtectedForegroundWindow;
        if ( OcclusionMarginFromProtectedForegroundWindow )
        {
          *(_OWORD *)v48 = 0LL;
          v20 = tip::tip_test<_tip_ToastOcclusionWindowShiftedTest>::ensure_data(v48);
          tip::details::test_common_data<1>::start(*v20 + 8LL, &v51);
          rcMonitor.bottom -= MulDiv(OcclusionMarginFromProtectedForegroundWindow, v15, 96);
          v21 = (POINT *)tip::tip_test<_tip_ToastOcclusionWindowShiftedTest>::ensure_data(v48);
          v22 = v21[1];
          if ( v22 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v22 + 8LL));
          }
          v23 = *v21;
          pt[0] = v23;
          v24 = (std::_Ref_count_base *)v21[1];
          pt[1] = (POINT)v24;
          tip::details::test_common_data<1>::begin_update(*(_QWORD *)&v23 + 8LL);
          v25 = *(_QWORD *)&v23 + 184LL;
          if ( !*(_QWORD *)&v23 )
          {
            v25 = 8LL;
          }
          *(_BYTE *)v25 = 1;
          if ( v23 )
          {
            tip::details::test_common_data<1>::end_update(*(_QWORD *)&v23 + 8LL);
            std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)pt);
            v24 = (std::_Ref_count_base *)pt[1];
          }
          if ( v24 )
          {
            std::_Ref_count_base::_Decref(v24);
          }
          ToastCenterTelemetry::ToastCenterMovedForOcclusionAPI<int &>((int *)&left);
          if ( v48[0] )
          {
            tip::details::test_common_data<1>::complete((__int64)v48[0] + 8);
          }
          if ( v48[1] )
          {
            std::_Ref_count_base::_Decref(v48[1]);
          }
        }
      }
      else
      {
        rcMonitor.bottom = rc.top;
      }
      v26 = MulDiv((int)*((float *)this + 38), v15, 96);
      rcMonitor.top = rcMonitor.bottom - v26;
      if ( ToastSettingsHelper::IsStackedPriorityToastsEnabled((unsigned int)(rcMonitor.bottom - v26), v27, v28, v29)
        && CToastCenterExperienceManager::ShouldShowWithinWorkArea(this) )
      {
        top = rcMonitor.top;
        if ( rcMonitor.top < mi.rcWork.top )
        {
          top = mi.rcWork.top;
        }
        rcMonitor.top = top;
      }
      v31 = MulDiv((int)*((float *)this + 37), v15, 96);
      pt[0].x = v31;
      v32 = 0;
      if ( *((_BYTE *)this + 467) )
      {
        ThreadUILanguage = GetThreadUILanguage();
        v34 = IsBiDiLocale(ThreadUILanguage);
        v35 = *((float *)this + 164);
        if ( v34 )
        {
          rcMonitor.right = (int)(float)(v35 + *((float *)this + 166));
          v36 = rcMonitor.right - v31;
        }
        else
        {
          v36 = (int)v35;
          rcMonitor.right = (int)v35 + v31;
        }
        rcMonitor.left = v36;
        v37 = (float)rcMonitor.top;
        v38 = (float)v31;
        v39 = (float)(rcMonitor.bottom - rcMonitor.top);
        if ( (float)v36 != *((float *)this + 160)
          || v37 != *((float *)this + 161)
          || v38 != *((float *)this + 162)
          || v39 != *((float *)this + 163) )
        {
          *((float *)this + 160) = (float)v36;
          *((float *)this + 161) = v37;
          *((float *)this + 162) = v38;
          *((float *)this + 163) = v39;
          v32 = 1;
        }
      }
      else
      {
        v40 = GetThreadUILanguage();
        if ( (unsigned int)IsBiDiLocale(v40) )
        {
          rcMonitor.right = v31 + rcMonitor.left;
        }
        else
        {
          rcMonitor.left = rcMonitor.right - v31;
        }
      }
      LODWORD(v48[0]) = MulDiv((int)*((float *)this + 38), v15, 96);
      LODWORD(left) = rcMonitor.bottom - rcMonitor.top;
      LODWORD(v47) = rcMonitor.right - rcMonitor.left;
      ToastCenterTelemetry::EM_ToastCenterWindowSize<int const &,int &,long,long>(
        pt,
        (int *)v48,
        (int *)&v47,
        (int *)&left);
      *(float *)&pt[0].x = (float)rcMonitor.bottom;
      *(float *)v48 = (float)rcMonitor.right;
      v47 = (float)rcMonitor.top;
      left = (float)rcMonitor.left;
      ToastCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
        (int *)&left,
        (int *)&v47,
        (int *)v48,
        (int *)pt);
      v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &rcMonitor);
      LastError = v3;
      if ( v3 < 0 )
      {
        v5 = 1522LL;
        goto LABEL_60;
      }
      if ( v32 )
      {
        pt[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)pt);
        pt[0] = 0LL;
        v41 = (std::_Ref_count_base *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
        v48[0] = v41;
        if ( v41 )
        {
          v43 = CViewPositionChangedEventArgs::CViewPositionChangedEventArgs(v41);
          v48[0] = 0LL;
          *((_OWORD *)v43 + 4) = *((_OWORD *)this + 40);
          v42 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs,Microsoft::WRL::FtmBase>>(
                  (__int64)v43,
                  &GUID_a125a7cc_7993_4050_9333_9ab63091f258,
                  pt);
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IVisibilityChangedEventArgs,Microsoft::WRL::FtmBase>::Release((__int64)v43);
        }
        else
        {
          v42 = -2147024882;
        }
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)v48);
        if ( v42 >= 0 )
        {
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ToastCenterExperienceManager *,Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CToastCenterExperienceManager *,Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs *>(
            (__int64)this + 832,
            (__int64)this,
            *(_QWORD *)pt);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1528LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
            (const char *)(unsigned int)v42);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)pt);
      }
LABEL_69:
      wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55, 0);
      LastError = 0;
      goto LABEL_70;
    }
    v11 = 1399LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v11,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                v10);
LABEL_70:
  ToastCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity(v55);
  return LastError;
}
