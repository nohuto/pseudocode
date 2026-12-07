/*
 * XREFs of WPP_SF__guid_dD
 * Callers:
 *     FseSendResponseMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 WPP_SF__guid_dD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids,
           21LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
