/*
 * XREFs of TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * Callers:
 *     PsmInitializeServiceExtension4
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegister_EventRegister_EventSetInformation
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TraceLoggingRegisterEx_EventRegister_EventSetInformation(
        char *CallbackContext,
        __int64 a2,
        __int64 a3)
{
  ULONGLONG *v3; // rsi
  bool v4; // zf
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v3 = (ULONGLONG *)(CallbackContext + 32);
  v4 = *((_QWORD *)CallbackContext + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
  if ( !v4 )
  {
    __fastfail(5u);
  }
  *((_QWORD *)CallbackContext + 5) = a2;
  *((_QWORD *)CallbackContext + 6) = a3;
  v6 = EventRegister(&ProviderId, tlgEnableCallback, CallbackContext, v3);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
    {
      return (unsigned __int16)v6 | 0x80070000;
    }
  }
  else
  {
    EventSetInformation(
      *v3,
      EventProviderSetTraits,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v7;
}
