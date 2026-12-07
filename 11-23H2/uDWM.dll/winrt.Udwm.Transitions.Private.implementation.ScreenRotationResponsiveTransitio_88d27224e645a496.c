/*
 * XREFs of ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@?$produce@UScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UIScreenRotationResponsiveTransitionHandler@3456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$as@UITransitionStateNative@Transitions@Udwm@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionStateNative@Transitions@Udwm@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Cancel@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Captured@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?DelayNextAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4ResponsiveRotationTimelineReason@23456@@Z
 *     ?GetAnimationID@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAK_N@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?log@?$tip_test@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tip@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StartAnimationFrameStats@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::StartFirstAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rsi
  int v4; // r9d
  int v5; // ecx
  int v6; // eax
  const struct _D3DCOLORVALUE *v7; // rdx
  CSolidRectangleVisual *v8; // rbx
  int v9; // eax
  int inserted; // eax
  int v11; // eax
  struct CAnimatedTransitionVisual *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // r15d
  int AnimationID; // r12d
  struct CAnimatedTransitionVisual *v17; // r9
  unsigned int v18; // edx
  int v19; // r15d
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  int started; // eax
  int v24; // eax
  __int64 v25; // r8
  const char *v26; // r9
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *v27; // rcx
  int v28; // edx
  int v29; // [rsp+28h] [rbp-59h]
  int v30; // [rsp+28h] [rbp-59h]
  struct CAnimatedTransitionVisual *v31; // [rsp+38h] [rbp-49h] BYREF
  CAnimationEngine *v32; // [rsp+40h] [rbp-41h] BYREF
  CSolidRectangleVisual *v33; // [rsp+48h] [rbp-39h] BYREF
  struct CAnimatedTransitionVisual *v34; // [rsp+50h] [rbp-31h] BYREF
  __int128 v35; // [rsp+58h] [rbp-29h] BYREF
  __int64 v36; // [rsp+68h] [rbp-19h]
  unsigned int v37; // [rsp+70h] [rbp-11h]
  __int128 v38; // [rsp+78h] [rbp-9h] BYREF
  __int128 v39; // [rsp+88h] [rbp+7h] BYREF
  struct tagRECT v40; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::Captured(this)
    && *(_DWORD *)(v2 + 44) )
  {
    *(_QWORD *)&v39 = L"Start first animation";
    *((_QWORD *)&v39 + 1) = 21LL;
    v38 = v39;
    tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
      (_QWORD *)(v2 + 104),
      (__int64)&v38);
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::StartAnimationFrameStats(this);
    CVisual::SetRotation(*((CVisual **)this + 7), (double)*((int *)this + 11));
    winrt::impl::as<Udwm::Transitions::ITransitionStateNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v38,
      *((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6));
    v3 = (__int64 *)v38;
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v38 + 96LL))(v38, &v39);
    v4 = 0;
    if ( HIDWORD(v39) - DWORD1(v39) >= 0 )
    {
      v4 = HIDWORD(v39) - DWORD1(v39);
    }
    v5 = 0;
    if ( DWORD2(v39) - (int)v39 >= 0 )
    {
      v5 = DWORD2(v39) - v39;
    }
    if ( v5 > v4 )
    {
      v4 = v5;
    }
    v40.bottom = v4 + DWORD1(v39);
    *(_QWORD *)&v40.left = v39;
    v40.right = v4 + v39;
    v33 = 0LL;
    v6 = CSolidRectangleVisual::Create(&v33);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        268LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v6,
        v29);
    }
    v8 = v33;
    CSolidRectangleVisual::UpdateColor(v33, v7);
    CSolidRectangleVisual::UpdateRect((const RECT *)v8, &v40);
    v9 = (*(__int64 (__fastcall **)(CSolidRectangleVisual *))(*(_QWORD *)v8 + 48LL))(v8);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        271LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v9,
        v29);
    }
    inserted = VisualCollection::InsertRelative(
                 (VisualCollection *)(*((_QWORD *)this + 7) + 32LL),
                 (unsigned __int64)v8,
                 0LL,
                 0,
                 v29);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        272LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)inserted,
        v30);
    }
    CVisual::MoveToFront(v8, 1);
    v34 = 0LL;
    v11 = CAnimatedTransitionVisual::Create(&v34);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        275LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v11,
        v30);
    }
    v12 = v34;
    v13 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v34, v8, 1, &v40);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        276LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v13,
        v30);
    }
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0;
    v31 = v12;
    v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v35, 8u, 1, &v31);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xC0u);
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        279LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v15,
        v30);
    }
    *((_DWORD *)v12 + 184) = 109;
    *((_DWORD *)v12 + 185) = 1;
    AnimationID = winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::GetAnimationID(
                    this,
                    1);
    CVisual::MoveToFront((CVisual *)(*((_QWORD *)this + 8) + 8LL), 1);
    v17 = (struct CAnimatedTransitionVisual *)*((_QWORD *)this + 8);
    v31 = v17;
    v18 = v37 + 1;
    if ( v37 + 1 >= v37 )
    {
      v19 = 0;
      if ( v18 > HIDWORD(v36) )
      {
        v20 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v35, 8u, 1, &v31);
        v19 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xC0u);
        }
      }
      else
      {
        *(_QWORD *)(v35 + 8LL * v37) = v17;
        v37 = v18;
      }
    }
    else
    {
      v19 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        283LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v19,
        v30);
    }
    v21 = *((_QWORD *)this + 8);
    *(_DWORD *)(v21 + 736) = 109;
    *(_DWORD *)(v21 + 740) = AnimationID;
    v32 = 0LL;
    v22 = *v3;
    v32 = 0LL;
    (*(void (__fastcall **)(__int64 *, CAnimationEngine **))(v22 + 88))(v3, &v32);
    started = CAnimationEngine::ScheduleStartAnimation(v32, 109, (__int64)&v35, (unsigned int *)this + 18);
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        290LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)started,
        v30);
    }
    v24 = CAnimationEngine::RegisterForAnimationCompleteNotification(
            v32,
            (struct IAnimationListener *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        291LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v24,
        v30);
    }
    v27 = this;
    if ( abs32(*((_DWORD *)this + 11)) == 90 )
    {
      LODWORD(v31) = 2;
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::DelayNextAnimation(
        this,
        (const enum winrt::Udwm::Transitions::Private::implementation::ResponsiveRotationTimelineReason *)&v31,
        v25,
        v26);
      v28 = 2;
      v27 = this;
    }
    else
    {
      v28 = 4;
    }
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::SetRotationState(
      (__int64)v27,
      v28);
    if ( v32 )
    {
      CAnimationEngine::Release(v32);
    }
    DynArrayImpl<0>::~DynArrayImpl<0>(&v35);
    CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v12 + 8));
    if ( v8 )
    {
      CBaseObject::Release(v8);
    }
    if ( v3 )
    {
      winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref((__int64 *)&v38);
    }
  }
  else
  {
    *(_QWORD *)&v39 = L"No angle received from device. Abort animation.";
    *((_QWORD *)&v39 + 1) = 47LL;
    tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
      (_QWORD *)(v2 + 104),
      (__int64)&v39);
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::Cancel(this);
  }
}
