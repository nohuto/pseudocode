/*
 * XREFs of WPP_SF__guid_DDD @ 0x1C01C9350
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01C7D74 (FseProcessIncomingMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_DDD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  int v5; // [rsp+70h] [rbp-18h] BYREF
  int v6[4]; // [rsp+78h] [rbp-10h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = 32;
  v6[0] = 1024;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, __int64 *, __int64, int *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v6,
           4LL,
           &v5,
           4LL,
           0LL);
}
