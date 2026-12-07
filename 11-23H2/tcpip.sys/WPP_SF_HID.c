/*
 * XREFs of WPP_SF_HID
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_HID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8e5fcb1cdc1d364981fdfa0377517ced_Traceguids);
}
