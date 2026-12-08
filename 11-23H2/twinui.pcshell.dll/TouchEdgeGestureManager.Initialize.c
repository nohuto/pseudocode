/*
 * XREFs of ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     ?subscribe_to_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@SmartCookie@@QEAAJPEAUIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@Z
 *     ??$try_capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBUguid@winrt@@@?$com_ptr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@winrt@@QEAA_NA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBUguid@1@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchEdgeGestureManager::Initialize(TouchEdgeGestureManager *this, IUnknown *punk)
{
  IUnknown *v2; // rsi
  HRESULT Service; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 v8; // r8
  int v9; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  IUnknown *v14; // [rsp+98h] [rbp+10h] BYREF

  v14 = punk;
  v2 = punk;
  TouchEdgeGestureTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v10,
    "TouchEdgeGestureManager::Initialize");
  if ( *((_QWORD *)this + 5) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 5);
  }
  Service = IUnknown_QueryService(
              v2,
              (const GUID *const)&SID_InputHostLayout,
              &winrt::impl::guid_v<IInputHostLayout>,
              (void **)this + 5);
  if ( Service < 0 )
  {
    winrt::throw_hresult(Service);
  }
  if ( IsGamingOverlayExperienceManagerEnabled() )
  {
    winrt::com_ptr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>::try_capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,winrt::guid const &>(
      (__int64 *)this + 6,
      (int (__fastcall *)(_QWORD, __int64, void *, __int64 *))IUnknown_QueryService,
      &v14,
      (__int64)&winrt::impl::guid_v<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>);
    v2 = v14;
  }
  if ( *((_QWORD *)this + 7) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 7);
  }
  v5 = IUnknown_QueryService(
         v2,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &winrt::impl::guid_v<IImmersiveMonitorManager>,
         (void **)this + 7);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  if ( *((_QWORD *)this + 8) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 8);
  }
  v6 = IUnknown_QueryService(
         v2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &winrt::impl::guid_v<IApplicationViewCollection>,
         (void **)this + 8);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  if ( *((_QWORD *)this + 10) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 10);
  }
  v7 = IUnknown_QueryService(
         v2,
         &GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa,
         &winrt::impl::guid_v<IGameFocusNotificationService>,
         (void **)this + 10);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v9 = SmartCookie::Register<IGameFocusNotificationService,long (IGameFocusNotificationService::*)(IGameFocusEvents *,unsigned long *),long (IGameFocusNotificationService::*)(unsigned long),TouchEdgeGestureManager *>(
         (__int64)this + 216,
         *((_QWORD *)this + 10),
         v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
      (const char *)(unsigned int)v9,
      (int)this);
  }
  if ( v12 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
}
