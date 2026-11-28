/*
 * XREFs of WPP_SF_IIID @ 0x1C0187F30
 * Callers:
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids);
}
