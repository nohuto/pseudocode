/*
 * XREFs of ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ
 * Callers:
 *     ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 */

void **__fastcall wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(
        _QWORD *a1)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx
  void **result; // rax

  *a1 = &wil::details::wnf_subscription_state<unsigned long>::`vftable';
  v2 = a1[1];
  if ( v2 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    SetLastError(LastError);
  }
  a1[1] = 0LL;
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)(a1 + 2));
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  if ( a1[1] )
  {
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  return result;
}
