/*
 * XREFs of WPP_SF_IIID @ 0x1C01871D0
 * Callers:
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_82902959b5fc31a4c75f3a5d26371e83_Traceguids);
}
