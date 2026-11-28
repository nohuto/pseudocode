/*
 * XREFs of InetTraceConfigDataCore @ 0x1C01D36E0
 * Callers:
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014C7F0 (TcpTlProviderIoControlCalloutRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall InetTraceConfigDataCore(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6))(__int64, _DWORD *, __int64)
{
  __int64 (__fastcall *result)(__int64, _DWORD *, __int64); // rax
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  result = *(__int64 (__fastcall **)(__int64, _DWORD *, __int64))(a1 + 864);
  if ( result )
  {
    v7[1] = -1;
    v7[0] = a4;
    v7[3] = a6;
    v7[2] = 0x10000;
    return (__int64 (__fastcall *)(__int64, _DWORD *, __int64))result(2833LL, v7, 16LL);
  }
  return result;
}
