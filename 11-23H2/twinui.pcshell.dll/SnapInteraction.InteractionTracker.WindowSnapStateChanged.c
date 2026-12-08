/*
 * XREFs of ?WindowSnapStateChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?OnViewSnapped@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?OnViewUnsnapped@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapInteraction::InteractionTracker::WindowSnapStateChanged(
        __int64 a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  __int64 Ptr; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v9; // [rsp+38h] [rbp+10h] BYREF

  Ptr = 0LL;
  v9.Ptr = 0LL;
  if ( a2 )
  {
    Ptr = a2;
    v9.Ptr = (PVOID)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
  }
  try
  {
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        SnapInteraction::InteractionTracker::OnViewSnapped(a1 - 8, (unsigned __int64 *)&v9);
        Ptr = (__int64)v9.Ptr;
      }
    }
    else
    {
      SnapInteraction::InteractionTracker::OnViewUnsnapped((RTL_SRWLOCK *)(a1 - 8), &v9);
    }
    if ( Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF1,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\interactiontracker.cpp",
                           a4);
  }
  return result;
}
