/*
 * XREFs of ??_E?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  __int64 v4; // rsi
  DWORD LastError; // ebx
  __int64 v6; // rcx

  *a1 = &wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
  v4 = a1[1];
  if ( v4 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    SetLastError(LastError);
  }
  a1[1] = 0LL;
  v6 = a1[16];
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  }
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  if ( a1[1] )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
