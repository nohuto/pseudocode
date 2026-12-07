/*
 * XREFs of ?UpdateAngle@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXHH@Z
 * Callers:
 *     ?UpdateFloatProperties@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXAEBU?$IMap@Uhstring@winrt@@N@Collections@Foundation@Windows@6@@Z
 * Callees:
 *     ?Captured@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?DelayNextAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4ResponsiveRotationTimelineReason@23456@@Z
 *     ?DrawBackground@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?log@?$tip_test@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tip@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?UpdateParentVisual@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UpdateAngle(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this,
        int a2,
        int a3)
{
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  struct tagPOINT *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v12[1] = 28LL;
  v12[0] = L"Receive updated angle signal";
  tip::tip_test<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::log(
    (_QWORD *)this + 13,
    (__int64)v12);
  if ( !winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::Captured(this) )
  {
    return;
  }
  *((_DWORD *)this + 11) = a2;
  if ( a2 == -270 || a2 == -360 )
  {
    v5 = a2 + 360;
    goto LABEL_8;
  }
  if ( a2 == 270 || a2 == 360 )
  {
    v5 = a2 - 360;
LABEL_8:
    *((_DWORD *)this + 11) = v5;
  }
  v6 = *((_DWORD *)this + 10);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::DrawBackground(this);
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UpdateParentVisual(this);
          *((_BYTE *)this + 81) = 1;
        }
      }
      else
      {
        *((_BYTE *)this + 80) = 1;
      }
    }
    else
    {
      CVisual::SetRotation(*((CVisual **)this + 7), 0.0);
      v9 = (struct tagPOINT *)*((_QWORD *)this + 7);
      v13 = 0LL;
      CVisual::SetOffset(v9, &v13);
    }
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UpdateParentVisual(this);
    if ( !*((_BYTE *)this + 82) )
    {
      v14 = 1;
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::DelayNextAnimation(
        this,
        (const enum winrt::Udwm::Transitions::Private::implementation::ResponsiveRotationTimelineReason *)&v14,
        v10,
        v11);
    }
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::SetRotationState(
      (__int64)this,
      1);
  }
}
