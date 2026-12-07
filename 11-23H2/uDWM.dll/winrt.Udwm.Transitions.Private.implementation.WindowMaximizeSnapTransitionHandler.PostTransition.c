/*
 * XREFs of ?PostTransition@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?PostTransition@?$produce@UWindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UITransitionHandler@456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$get_weak@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@?$root_implements@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@U13456@UIBitmapManager@45@@impl@winrt@@IEAA?AU?$weak_ref@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@2@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AdjustFinalRectToPreserveAspectRatio@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAA?AURect@Foundation@Windows@6@AEBU7896@0@Z
 *     ?AdjustSnapUIArrangementStartRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?AnimationComplete@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBUAnimationCompletedHandler@Transitions@Udwm@3@@Z
 *     ?AnimationsEnabled@?$consume_Udwm_Transitions_ITransitionState@UITransitionState@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Cancel@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?EndRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?GetAbsoluteWindowRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsInSnapUIArrangement@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 *     ?StartAnimation@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransition@Transitions@Udwm@3@AEBURect@Foundation@Windows@3@@Z
 *     ?StartCrossfadeAnimation@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pdddd_EtwEventWriteTransfer
 *     winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__lambda_298ff7ed3f48e3f8f0577bc4e02d17e0___
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::PostTransition(
        winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler *this)
{
  int v2; // edi
  __int64 v3; // rbx
  char v4; // r14
  __int64 *v5; // r15
  int v6; // edi
  __int64 v7; // rax
  _OWORD *v8; // rax
  __int64 v9; // rcx
  float *v10; // r14
  int v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // edi
  signed int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int128 v18; // [rsp+40h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  __int128 v20; // [rsp+60h] [rbp-18h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+58h] BYREF
  int v24; // [rsp+D8h] [rbp+60h]

  v22 = 0LL;
  v2 = 1;
  LODWORD(v21) = 1;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 3, &v22)
    || !winrt::impl::consume_Udwm_Transitions_ITransitionState<winrt::Udwm::Transitions::ITransitionState>::AnimationsEnabled((__int64 *)this + 3) )
  {
    v3 = v21;
    goto LABEL_6;
  }
  v3 = 0LL;
  v21 = 0LL;
  v2 = 3;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4, &v21) )
  {
LABEL_6:
    v4 = 0;
    goto LABEL_7;
  }
  v4 = 1;
LABEL_7:
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    if ( v3 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
  }
  if ( v4 )
  {
    v5 = (__int64 *)((char *)this + 32);
    winrt::impl::root_implements<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler,winrt::Udwm::Transitions::Private::WindowJointResizeTransitionHandler,Udwm::Transitions::IBitmapManager>::get_weak<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler>(
      (volatile signed __int64 *)this,
      &v21);
    v6 = v2 | 8;
    v7 = v21;
    v21 = 0LL;
    v23 = v7;
    winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__lambda_298ff7ed3f48e3f8f0577bc4e02d17e0___(
      &v22,
      &v23);
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AnimationComplete(
      (_QWORD *)this + 4,
      &v22);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::GetAbsoluteWindowRect(
      (_QWORD *)this + 4,
      &v20);
    v8 = winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
           (_QWORD *)this + 5,
           &v19);
    v20 = *winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::AdjustFinalRectToPreserveAspectRatio(
             v9,
             &v18,
             (__int64)v8,
             (float *)&v20);
    v10 = (float *)((char *)this + 76);
    if ( winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::IsInSnapUIArrangement((__int64 *)this + 4) )
    {
      *(_OWORD *)v10 = *winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AdjustSnapUIArrangementStartRect(
                          (__int64 **)this + 4,
                          &v19,
                          (__int128 *)((char *)this + 76));
      winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
        (__int64 **)this + 5,
        (__int128 *)((char *)this + 76));
    }
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::EndRect(
      (__int64 **)this + 5,
      &v20);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v11 = (int)(float)(*((float *)this + 20) + *((float *)this + 22));
      LODWORD(v22) = (int)(float)(*v10 + *((float *)this + 21));
      LODWORD(v23) = (int)*((float *)this + 20);
      v24 = (int)*v10;
      v12 = *v5;
      if ( *v5 )
      {
        *(_QWORD *)&v19 = 0LL;
        v15 = (**(__int64 (__fastcall ***)(__int64, __int64 *, __int128 *))v12)(
                v12,
                &winrt::impl::guid_v<Udwm::Transitions::ITransitionAnimationVisualNative>,
                &v19);
        if ( v15 < 0 )
        {
          winrt::throw_hresult(v15);
        }
        v13 = v19;
        v14 = v6 | 0x20;
        v12 = v19;
      }
      else
      {
        v13 = 0LL;
        v14 = v6 | 0x20;
      }
      *(_QWORD *)&v18 = v13;
      v6 = v14 | 0x14;
      LODWORD(v21) = v6;
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
      McTemplateU0pdddd_EtwEventWriteTransfer(
        *(_QWORD *)(v16 + 336),
        v17,
        *(_QWORD *)(*(_QWORD *)(v16 + 336) + 40LL),
        v24,
        v23,
        v22,
        v11);
    }
    else
    {
      v13 = v18;
    }
    if ( (v6 & 4) != 0 )
    {
      if ( v13 )
      {
        winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref((__int64 *)&v18);
      }
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::StartAnimation(
      (__int64 **)this + 4,
      (unsigned int *)this + 12,
      (__int128 *)((char *)this + 76));
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::StartAnimation((_QWORD *)this + 5);
    winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::StartCrossfadeAnimation((CAnimationResource **)this);
    *((_BYTE *)this + 72) = 1;
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::Cancel(this);
  }
}
