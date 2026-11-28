/*
 * XREFs of WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x1C01798A4
 * Callers:
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6__IPV6_DD_IPV6_d(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v6; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v8; // [rsp+D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+D0h] [rbp+38h]
  __int64 v10; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v10 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_878c3e3dd9523039bdad990e81108069_Traceguids,
           19LL,
           a4,
           16LL,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           v10,
           16LL,
           va2,
           4LL,
           0LL);
}
