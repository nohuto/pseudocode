/*
 * XREFs of WPP_SF__guid_Di @ 0x1C01D2B38
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01D1218 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__guid_Di(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9f52d2168c6831f84a48d7e6fb26d555_Traceguids);
}
