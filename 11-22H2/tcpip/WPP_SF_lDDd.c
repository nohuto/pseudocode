/*
 * XREFs of WPP_SF_lDDd @ 0x1C01C8DE0
 * Callers:
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7c8c1b9e80313680bf0f1de68c49e958_Traceguids);
}
