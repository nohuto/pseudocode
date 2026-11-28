/*
 * XREFs of WPP_SF__IPV6_d_IPV6_d @ 0x1C0157C04
 * Callers:
 *     AleTerminateTcpConnection @ 0x1C01565F4 (AleTerminateTcpConnection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6_d_IPV6_d(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v7; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c8fe8a7f37e937975b58bb8deae6dbb2_Traceguids,
           17LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v7,
           16LL,
           va1,
           4LL,
           0LL);
}
