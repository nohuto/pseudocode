/*
 * XREFs of winrt::impl::delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_298ff7ed3f48e3f8f0577bc4e02d17e0___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPositionAnimationComplete@WindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowMaximizeSnapTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_298ff7ed3f48e3f8f0577bc4e02d17e0___::Invoke(
        __int64 a1)
{
  volatile __int64 *v1; // rcx
  volatile __int64 *v2; // rdx
  volatile __int64 *v3; // rax
  volatile __int64 *v4; // rbx
  __int64 result; // rax
  volatile __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  volatile __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(volatile __int64 **)(a1 + 8);
  if ( v1 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(volatile __int64 *, __int64 *, volatile __int64 **))(*v1 + 24))(
      v1,
      &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransitionHandler>,
      &v6);
    v1 = v6;
    if ( v6 )
    {
      v1 = v6 - 2;
    }
    v3 = v1;
    v6 = 0LL;
    v2 = v1;
    v4 = v1;
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
  }
  try
  {
    v7 = v1;
    if ( v2 )
    {
      winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler::OnPositionAnimationComplete((winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler *)v1);
      v3 = v4;
    }
    if ( v3 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowMaximizeSnapTransitionHandler>::unconditional_release_ref(&v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
