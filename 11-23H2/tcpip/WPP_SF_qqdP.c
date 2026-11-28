/*
 * XREFs of WPP_SF_qqdP @ 0x1C01D0F10
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01D0CC0 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqdP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids);
}
