/*
 * XREFs of ??$narrow@K_K@gsl@@YAK_K@Z @ 0x1801938D8
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180193C60 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802749C0 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

__int64 __fastcall gsl::narrow<unsigned long,unsigned __int64>(__int64 a1)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]

  if ( (unsigned int)a1 != a1 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v3 = 0LL;
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  return (unsigned int)a1;
}
