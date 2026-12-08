/*
 * XREFs of ?DelayNextAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4ResponsiveRotationTimelineReason@23456@@Z
 * Callers:
 *     ?HandleAnimationEnd@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?PostTransition@?$produce@UScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UITransitionHandler@456@@impl@winrt@@UEAAHXZ
 *     ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAngle@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXHH@Z
 * Callees:
 *     ??$as@UScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@winrt@@U1implementation@2345@$0A@@impl@winrt@@YA?AUScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@1@PEAU2implementation@3451@@Z
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??4?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAV?$CTimeline@M@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?log@?$tip_test@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tip@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?SetTransitionHandlerResponsive@CGlobalTimeTrackVisual@@QEAAXUScreenRotationResponsiveTransitionHandler@Private@Transitions@Udwm@winrt@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@Uhstring@winrt@@NV?$map@Uhstring@winrt@@NU?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@N@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?UnregisterGlobalTimeChanged@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::DelayNextAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this,
        const enum winrt::Udwm::Transitions::Private::implementation::ResponsiveRotationTimelineReason *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // ebp
  __int64 v7; // r14
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // r8
  int v14; // eax
  int v15; // [rsp+20h] [rbp-48h]
  __int128 v16; // [rsp+30h] [rbp-38h]
  __int128 v17; // [rsp+30h] [rbp-38h]
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *v21; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 == 1 )
  {
    *(_QWORD *)&v16 = L"Create delay for first animation";
    *((_QWORD *)&v16 + 1) = 32LL;
    v18 = v16;
    tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
      (_QWORD *)this + 13,
      (__int64)&v18);
    v6 = 300;
    *((_BYTE *)this + 82) = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        329LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        a4);
    }
    *(_QWORD *)&v17 = L"Create delay for second animation";
    *((_QWORD *)&v17 + 1) = 33LL;
    v18 = v17;
    tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
      (_QWORD *)this + 13,
      (__int64)&v18);
    v6 = 240;
  }
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UnregisterGlobalTimeChanged(this);
  v7 = *((_QWORD *)this + 7);
  v21 = this;
  v8 = *((_QWORD *)this + 1);
  while ( v8 >= 0 )
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 1, v8 + 1, v8);
    if ( v9 == v8 )
    {
      goto LABEL_10;
    }
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
LABEL_10:
  winrt::impl::as<winrt::Udwm::Transitions::Private::ScreenRotationResponsiveTransitionHandler,winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler,0>(
    &v20,
    (volatile signed __int64 *)this);
  CGlobalTimeTrackVisual::SetTransitionHandlerResponsive(v7, (winrt::Windows::Foundation::IUnknown *)&v20, v10, v11);
  winrt::com_ptr<winrt::impl::map_impl<winrt::hstring,double,std::map<winrt::hstring,double>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((volatile __int64 **)&v21);
  v12 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
          WPF::g_pProcessHeap,
          120LL);
  v20 = v12;
  if ( v12 )
  {
    CTimelineBase::CTimelineBase(v12, (float)((float)v6 / 1000.0), 0.0, 1.0, 0);
    *v13 = &CTimeline<float>::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  wil::com_ptr_t<CTimeline<float>,wil::err_returncode_policy>::operator=((__int64 *)this + 11, (__int64)v13);
  v14 = CDesktopManager::RegisterForGlobalTimeChangeNotification(*((struct CVisual **)this + 7));
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      342LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v14,
      v15);
  }
  *((_DWORD *)this + 21) = *(_DWORD *)a2;
}
