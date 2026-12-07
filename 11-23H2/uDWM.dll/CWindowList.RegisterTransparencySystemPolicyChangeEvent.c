/*
 * XREFs of ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowList::RegisterTransparencySystemPolicyChangeEvent(CWindowList *this, __int64 a2, ULONG a3)
{
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v4; // rbx
  wil::details **v5; // rsi
  wil::details *v6; // rdi
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details *v9[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v11[15]; // [rsp+38h] [rbp-90h] BYREF

  v11[1] = this;
  v11[0] = &off_180115930;
  v11[13] = v11;
  v4 = 0LL;
  v5 = (wil::details **)((char *)this + 632);
  if ( (int)wil::details::make_wnf_subscription_state<int>((__int64)this, (__int64)v10, a3, (__int64 **)v9) >= 0 )
  {
    v4 = v9[0];
  }
  if ( v5 == v9 )
  {
    if ( v4 )
    {
      wil::details::delete_wnf_subscription_state(v4, v3);
    }
  }
  else
  {
    v6 = *v5;
    if ( *v5 )
    {
      LOBYTE(v9[0]) = 0;
      HIDWORD(v9[0]) = GetLastError();
      wil::details::delete_wnf_subscription_state(v6, v7);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
    }
    *v5 = v4;
  }
  wistd::function<void (int const &)>::~function<void (int const &)>((__int64)v10);
  return 0LL;
}
