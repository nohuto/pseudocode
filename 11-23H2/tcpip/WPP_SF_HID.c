/*
 * XREFs of WPP_SF_HID @ 0x1C0171C00
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C0171E90 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_HID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8e5fcb1cdc1d364981fdfa0377517ced_Traceguids);
}
