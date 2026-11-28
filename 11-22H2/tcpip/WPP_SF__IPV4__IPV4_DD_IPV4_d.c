/*
 * XREFs of WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x1C0187244
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x1C0185868 (IppRefreshForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_DD_IPV4_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_82902959b5fc31a4c75f3a5d26371e83_Traceguids);
}
