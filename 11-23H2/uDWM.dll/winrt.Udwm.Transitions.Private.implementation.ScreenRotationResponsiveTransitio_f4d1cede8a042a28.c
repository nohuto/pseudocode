/*
 * XREFs of ?StartSecondAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@?$produce@UScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UIScreenRotationResponsiveTransitionHandler@3456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$as@UITransitionStateNative@Transitions@Udwm@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionStateNative@Transitions@Udwm@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?GetAnimationID@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAK_N@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?log@?$tip_test@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tip@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::StartSecondAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this)
{
  __int64 v2; // rsi
  int v3; // eax
  const struct _D3DCOLORVALUE *v4; // rdx
  CSolidRectangleVisual *v5; // rbx
  int v6; // eax
  struct tagPOINT **v7; // r13
  int inserted; // eax
  int v9; // eax
  struct CAnimatedTransitionVisual *v10; // rdi
  int v11; // eax
  char *v12; // r12
  __int64 (__fastcall *v13)(__int64, char *, char *, _QWORD); // r15
  __int64 v14; // rcx
  struct tagPOINT *v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // r15d
  __int64 v19; // r9
  unsigned int v20; // edx
  int v21; // r15d
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  int started; // eax
  int v26; // eax
  int v27; // [rsp+28h] [rbp-49h]
  int v28; // [rsp+28h] [rbp-49h]
  CAnimationEngine *v29; // [rsp+38h] [rbp-39h] BYREF
  struct CAnimatedTransitionVisual *v30; // [rsp+40h] [rbp-31h] BYREF
  struct tagPOINT v31[2]; // [rsp+48h] [rbp-29h] BYREF
  CSolidRectangleVisual *v32; // [rsp+58h] [rbp-19h] BYREF
  struct CAnimatedTransitionVisual *v33; // [rsp+60h] [rbp-11h] BYREF
  __int64 v34; // [rsp+68h] [rbp-9h] BYREF
  __int128 v35; // [rsp+70h] [rbp-1h] BYREF
  __int64 v36; // [rsp+80h] [rbp+Fh]
  unsigned int v37; // [rsp+88h] [rbp+17h]
  struct tagRECT v38; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( *((_DWORD *)this + 11) != 90 && *((_DWORD *)this + 11) != -90 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v31[0] = (struct tagPOINT)L"Start second animation";
  v31[1] = (struct tagPOINT)22LL;
  tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
    (_QWORD *)this + 13,
    (__int64)v31);
  winrt::impl::as<Udwm::Transitions::ITransitionStateNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v34,
    *((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6));
  v2 = v34;
  (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v34 + 96LL))(v34, &v38);
  v32 = 0LL;
  v3 = CSolidRectangleVisual::Create(&v32);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      360LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v3,
      v27);
  }
  v5 = v32;
  CSolidRectangleVisual::UpdateColor(v32, v4);
  CSolidRectangleVisual::UpdateRect((const RECT *)v5, &v38);
  v6 = (*(__int64 (__fastcall **)(CSolidRectangleVisual *))(*(_QWORD *)v5 + 48LL))(v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      364LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v6,
      v27);
  }
  v7 = (struct tagPOINT **)((char *)this + 56);
  inserted = VisualCollection::InsertRelative(
               (VisualCollection *)(*((_QWORD *)this + 7) + 32LL),
               (unsigned __int64)v5,
               0LL,
               0,
               v27);
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      365LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)inserted,
      v28);
  }
  CVisual::MoveToFront(v5, 1);
  v33 = 0LL;
  v9 = CAnimatedTransitionVisual::Create(&v33);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      368LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v9,
      v28);
  }
  v10 = v33;
  v11 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v33, v5, 1, &v38);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      369LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v11,
      v28);
  }
  v12 = (char *)this + 64;
  if ( !*((_BYTE *)this + 80) )
  {
    v13 = *(__int64 (__fastcall **)(__int64, char *, char *, _QWORD))(*(_QWORD *)v2 + 56LL);
    v14 = *(_QWORD *)v12;
    *(_QWORD *)v12 = 0LL;
    if ( v14 )
    {
      CBaseObject::Release((CBaseObject *)(v14 + 8));
    }
    v15 = *v7;
    *v7 = 0LL;
    if ( v15 )
    {
      CBaseObject::Release((CBaseObject *)v15);
    }
    v16 = v13(v2, (char *)this + 56, (char *)this + 64, 0LL);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        373LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
        (const char *)(unsigned int)v16,
        v28);
    }
  }
  *((_BYTE *)this + 80) = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v30 = v10;
  v17 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v35, 8u, 1, &v30);
  v18 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xC0u);
  }
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      378LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v18,
      v28);
  }
  *((_DWORD *)v10 + 184) = 109;
  *((_DWORD *)v10 + 185) = 1;
  LODWORD(v30) = winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::GetAnimationID(
                   this,
                   0);
  CVisual::MoveToFront((CVisual *)(*(_QWORD *)v12 + 8LL), 1);
  v19 = *(_QWORD *)v12;
  v31[0] = *(struct tagPOINT *)v12;
  v20 = v37 + 1;
  if ( v37 + 1 >= v37 )
  {
    v21 = 0;
    if ( v20 > HIDWORD(v36) )
    {
      v22 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v35, 8u, 1, v31);
      v21 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0xC0u);
      }
    }
    else
    {
      *(_QWORD *)(v35 + 8LL * v37) = v19;
      v37 = v20;
    }
  }
  else
  {
    v21 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
  }
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      383LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v21,
      v28);
  }
  v23 = *(_QWORD *)v12;
  *(_DWORD *)(v23 + 736) = 109;
  *(_DWORD *)(v23 + 740) = (_DWORD)v30;
  v31[0] = 0LL;
  CVisual::SetOffset(*v7, v31);
  CVisual::SetRotation((CVisual *)*v7, 0.0);
  v29 = 0LL;
  v24 = *(_QWORD *)v2;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, CAnimationEngine **))(v24 + 88))(v2, &v29);
  started = CAnimationEngine::ScheduleStartAnimation(v29, 109, (__int64)&v35, (unsigned int *)this + 19);
  if ( started < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      395LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)started,
      v28);
  }
  v26 = CAnimationEngine::RegisterForAnimationCompleteNotification(
          v29,
          (struct IAnimationListener *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      396LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.private.screenrotationresponsivetransitionhandler.cpp",
      (const char *)(unsigned int)v26,
      v28);
  }
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::SetRotationState(
    (__int64)this,
    3);
  if ( v29 )
  {
    CAnimationEngine::Release(v29);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(&v35);
  CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v10 + 8));
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  if ( v2 )
  {
    winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref(&v34);
  }
}
