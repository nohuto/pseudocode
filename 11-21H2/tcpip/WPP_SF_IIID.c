/*
 * XREFs of WPP_SF_IIID @ 0x1C0179784
 * Callers:
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_878c3e3dd9523039bdad990e81108069_Traceguids);
}
