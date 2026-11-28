/*
 * XREFs of WPP_SF__SOCKADDR_qDD @ 0x1C0153C84
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C00A0290 (TcpNlClientLocalAddressChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__SOCKADDR_qDD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  __int64 v7; // [rsp+B8h] [rbp+30h] BYREF
  va_list va1; // [rsp+B8h] [rbp+30h]
  va_list va2; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, _QWORD, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ea6f25e01b39346a3cda829352219d08_Traceguids,
           12LL,
           a4 + 8,
           2LL,
           *(_QWORD *)a4,
           *(unsigned __int16 *)(a4 + 8),
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
