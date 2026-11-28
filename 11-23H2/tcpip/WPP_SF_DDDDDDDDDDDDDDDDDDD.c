/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1C01AD1D8
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x1C009E880 (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fb9fcf9fe5333f74aadc782202e1b8e2_Traceguids);
}
