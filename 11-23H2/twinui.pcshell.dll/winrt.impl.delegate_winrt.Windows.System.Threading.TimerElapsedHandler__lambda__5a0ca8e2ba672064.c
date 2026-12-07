/*
 * XREFs of winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_ee45b6845675de9c207e4cdce24e0e3d___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VInteractionTracker@SnapInteraction@@@winrt@@AEAAXXZ
 *     ?UpdateTelemetry@InteractionTracker@SnapInteraction@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_ee45b6845675de9c207e4cdce24e0e3d___::Invoke(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx
  RTL_SRWLOCK *v2; // rdx
  RTL_SRWLOCK *v3; // rax
  RTL_SRWLOCK *v4; // rbx
  __int64 result; // rax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v1 )
  {
    v6 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64 *, RTL_SRWLOCK **))v1->Ptr + 3))(
      v1,
      &winrt::impl::guid_v<IInspectable>,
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
      SnapInteraction::InteractionTracker::UpdateTelemetry(v1);
      v3 = v4;
    }
    if ( v3 )
    {
      winrt::com_ptr<SnapInteraction::InteractionTracker>::unconditional_release_ref((__int64 *)&v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
