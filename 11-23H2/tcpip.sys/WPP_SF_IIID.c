/*
 * XREFs of WPP_SF_IIID
 * Callers:
 *     IppFillPathInformation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids);
}
