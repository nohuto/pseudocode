/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1801E7304
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E8CA4 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z @ 0x1801E4C8C (--$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E8B24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  DWORD v3; // ecx
  const wchar_t *v4; // [rsp+40h] [rbp-18h] BYREF
  int v5; // [rsp+70h] [rbp+18h] BYREF
  char v6; // [rsp+74h] [rbp+1Ch]
  char v7; // [rsp+78h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl;
  v4 = L"WBCache";
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl & 2) == 0 )
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl,
                      &v7);
  v5 = 0;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348148,
    0x16F8C99u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    3);
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_tlsWBCache, v3, -1) == -1 )
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>((__int64 *)&v4);
    else
      TlsFree(v3);
  }
}
