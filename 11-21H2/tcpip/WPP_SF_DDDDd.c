/*
 * XREFs of WPP_SF_DDDDd @ 0x1C01C0E50
 * Callers:
 *     RssRefreshLinkState @ 0x1C0249484 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6117dcfbc5433e58f28f6b00bd714424_Traceguids);
}
