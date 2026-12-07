/*
 * XREFs of ?GetSmoothedDuration@CPartitionVerticalBlankScheduler@@UEBA_KXZ
 * Callers:
 *     ?GetNextFrameStartTime@CPartitionVerticalBlankScheduler@@UEBA_KXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

unsigned __int64 __fastcall CPartitionVerticalBlankScheduler::GetSmoothedDuration(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  unsigned __int64 v5; // rcx
  double v6; // xmm0_8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = 0LL;
  v6 = *(double *)(*((_QWORD *)this + 1170) + 24LL);
  if ( v6 >= 9.223372036854776e18 )
  {
    v6 = v6 - 9.223372036854776e18;
    if ( v6 < 9.223372036854776e18 )
    {
      v5 = 0x8000000000000000uLL;
    }
  }
  return v5 + (unsigned int)(int)v6;
}
