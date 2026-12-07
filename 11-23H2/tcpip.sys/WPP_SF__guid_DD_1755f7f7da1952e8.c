/*
 * XREFs of WPP_SF__guid_DD
 * Callers:
 *     FseProcessIncomingMessages
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 WPP_SF__guid_DD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5[6]; // [rsp+60h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5[0] = 1024;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v5,
           4LL,
           0LL);
}
