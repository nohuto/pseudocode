/*
 * XREFs of ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?OnViewRemoved@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?OnViewUnfocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SnapInteraction::InteractionTracker::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3,
        const char *a4)
{
  __int64 (__fastcall ***v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v12)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v6 = 0LL;
    v12 = 0LL;
    if ( a2 )
    {
      v6 = a2;
      v12 = a2;
      ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[1])(a2);
    }
    v7 = a3 - 1;
    if ( v7 && (v8 = v7 - 1) != 0 )
    {
      v9 = v8 - 5;
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          SnapInteraction::InteractionTracker::OnViewUnfocused(a1, &v12);
        }
      }
      else
      {
        SnapInteraction::InteractionTracker::OnViewFocused((__int64)a1, &v12);
        v6 = v12;
      }
    }
    else
    {
      SnapInteraction::InteractionTracker::OnViewRemoved((__int64)a1, (unsigned __int64 *)&v12);
    }
    if ( v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\interactiontracker.cpp",
                           a4);
  }
  return result;
}
