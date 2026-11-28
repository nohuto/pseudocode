/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x180256658
 * Callers:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x180256620 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180047CC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QE.c)
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z @ 0x1802563BC (--$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  DWORD v5; // ecx
  const unsigned __int16 *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = TlsAlloc();
  if ( v5 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v5, -1) == -1 )
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>((__int64 *)&v6);
    else
      TlsFree(v5);
  }
}
