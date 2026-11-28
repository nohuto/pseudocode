/*
 * XREFs of WPP_SF_ddH @ 0x1C01A7C84
 * Callers:
 *     IPSecLogWfpValue @ 0x1C02611D4 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_ddH(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           va1,
           2LL,
           0LL);
}
