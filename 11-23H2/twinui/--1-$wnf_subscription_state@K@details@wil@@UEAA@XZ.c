/*
 * XREFs of ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x180038940
 * Callers:
 *     ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z @ 0x180038900 (--_G-$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180038E58 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 */

void **__fastcall wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(
        _QWORD *a1)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx
  void **result; // rax
  __int64 v5; // rcx

  *a1 = &wil::details::wnf_subscription_state<unsigned long>::`vftable';
  v2 = a1[1];
  if ( v2 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    SetLastError(LastError);
  }
  a1[1] = 0LL;
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(a1 + 2);
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  v5 = a1[1];
  if ( v5 )
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
  return result;
}
