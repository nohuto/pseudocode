/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(char *CallbackContext, __int64 a2)
{
  ULONGLONG *v2; // rsi
  bool v3; // zf
  NTSTATUS v5; // eax
  unsigned __int32 v6; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v2 = (ULONGLONG *)(CallbackContext + 32);
  v3 = *((_QWORD *)CallbackContext + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
  if ( !v3 )
  {
    __fastfail(5u);
  }
  *((_QWORD *)CallbackContext + 6) = 0LL;
  *((_QWORD *)CallbackContext + 5) = a2;
  v5 = EtwEventRegister(&ProviderId, tlgEnableCallback, CallbackContext, v2);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
    {
      return (unsigned __int16)v5 | 0x80070000;
    }
  }
  else
  {
    EtwEventSetInformation(
      *v2,
      EventProviderSetTraits,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v6;
}
