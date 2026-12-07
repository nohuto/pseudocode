/*
 * XREFs of ??0TouchGestureComponent@@QEAA@XZ
 * Callers:
 *     ??$make@VTouchGestureComponent@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??$as@UIUnknown@@VTouchEdgeGestureManager@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUnknown@@@1@PEAVTouchEdgeGestureManager@@@Z
 *     ??$as@UIUnknown@@VTouchGestureSettings@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUnknown@@@1@PEAVTouchGestureSettings@@@Z
 *     ??$make_self@VTouchEdgeGestureManager@@$$V@winrt@@YA?AU?$com_ptr@VTouchEdgeGestureManager@@@0@XZ
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??0TouchGestureSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
TouchGestureComponent *__fastcall TouchGestureComponent::TouchGestureComponent(TouchGestureComponent *this)
{
  _QWORD *v2; // rcx
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // r8
  int *v7; // r9
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int128 *v11; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+28h] [rbp-38h]
  TouchGestureComponent *v13; // [rsp+30h] [rbp-30h]
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h]

  v13 = this;
  winrt::immersive_shell_component::immersive_shell_component(this);
  *v2 = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  v2[1] = &winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  v2[2] = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  v2[4] = &TouchGestureComponent::`vftable';
  v2[11] = 0LL;
  v3 = v2 + 12;
  v2[12] = 0LL;
  v4 = v2 + 13;
  v2[13] = 0LL;
  v5 = operator new(120LL);
  memset_0(v5, 0, 0x78uLL);
  TouchGestureSettings::TouchGestureSettings((TouchGestureSettings *)v5);
  *v5 = &winrt::impl::heap_implements<TouchGestureSettings>::`vftable'{for `winrt::impl::producers_base<TouchGestureSettings,std::tuple<ITouchGestureSettings>>'};
  v5[1] = &TouchGestureSettings::`vftable'{for `winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>'};
  v11 = (__int128 *)v5;
  if ( v3 == (__int64 *)&v11 )
  {
    if ( v5 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
    }
  }
  else
  {
    if ( *v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
    }
    *v3 = (__int64)v5;
  }
  v14 = xmmword_1808349A0;
  winrt::impl::as<IUnknown,TouchGestureSettings,0>(&v15, (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*v3);
  v16 = 0;
  v11 = &v14;
  v12 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this, (__int64)&v11);
  `eh vector destructor iterator'(
    (char *)&v14,
    32LL,
    1LL,
    (void (*)(void *))winrt::immersive_shell_component::service_description::~service_description);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  v8 = winrt::make_self<TouchEdgeGestureManager,>(&v11);
  if ( v4 != v8 )
  {
    if ( *v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v4);
    }
    v9 = *v8;
    *v8 = 0LL;
    *v4 = v9;
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  v14 = xmmword_1808349B0;
  winrt::impl::as<IUnknown,TouchEdgeGestureManager,0>(&v15, (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*v4);
  v16 = 0;
  v11 = &v14;
  v12 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this, (__int64)&v11);
  `eh vector destructor iterator'(
    (char *)&v14,
    32LL,
    1LL,
    (void (*)(void *))winrt::immersive_shell_component::service_description::~service_description);
  return this;
}
