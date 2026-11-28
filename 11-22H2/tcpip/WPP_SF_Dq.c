/*
 * XREFs of WPP_SF_Dq @ 0x1C01C84B0
 * Callers:
 *     NotifyIpInterfaceChange @ 0x1C00C7518 (NotifyIpInterfaceChange.c)
 *     FseMidlObjectEncode @ 0x1C01CE2D4 (FseMidlObjectEncode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dq(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
