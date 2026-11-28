/*
 * XREFs of WPP_SF_DDDDd @ 0x1C01C9274
 * Callers:
 *     RssRefreshLinkState @ 0x1C02538A8 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6258a045e7b63f043a9b98027484ac2e_Traceguids);
}
