/*
 * XREFs of WPP_SF__guid_d @ 0x1C0169484
 * Callers:
 *     FseCloseConnectionSocket @ 0x1C01C6B24 (FseCloseConnectionSocket.c)
 *     FseProcessIncomingMessages @ 0x1C01C7D74 (FseProcessIncomingMessages.c)
 *     OnSendComplete @ 0x1C01C8E14 (OnSendComplete.c)
 *     EQoSInitializePolicyGlobals @ 0x1C0271490 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_d(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
