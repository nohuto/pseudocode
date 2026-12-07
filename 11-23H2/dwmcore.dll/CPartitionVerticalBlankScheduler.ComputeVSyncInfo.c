/*
 * XREFs of ?ComputeVSyncInfo@CPartitionVerticalBlankScheduler@@AEAAJXZ
 * Callers:
 *     ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 * Callees:
 *     ?ComputeLastVSyncFromPreviousFrame@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CPartitionVerticalBlankScheduler::ComputeVSyncInfo(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // r8

  v4 = *((_QWORD *)this + 526);
  v6 = 1LL;
  v7 = *(_QWORD *)(v4 + 240);
  if ( !*(_BYTE *)(v4 + 172) || *(_BYTE *)(v4 + 225) )
  {
    CPartitionVerticalBlankScheduler::ComputeLastVSyncFromPreviousFrame(this);
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    *(_QWORD *)(*((_QWORD *)this + 526) + 64LL) = *(_QWORD *)(*((_QWORD *)this + 526) + 160LL);
    *(_DWORD *)(*((_QWORD *)this + 526) + 44LL) = *(_DWORD *)(*((_QWORD *)this + 526) + 148LL);
  }
  v8 = *((_QWORD *)this + 527);
  if ( *(_QWORD *)(v8 + 64) )
  {
    v6 = ((v7 >> 4) + *(_QWORD *)(*((_QWORD *)this + 526) + 64LL) - *(_QWORD *)(v8 + 64)) / v7;
  }
  *((_QWORD *)this + 528) = v6;
  v9 = *((_QWORD *)this + 526);
  v10 = *(_QWORD *)(v9 + 72);
  if ( *(_QWORD *)(v9 + 64) > v10
    || *(_BYTE *)(v9 + 172) && *(_QWORD *)(v9 + 136) < *(_QWORD *)(v8 + 72)
    || v10 - *(_QWORD *)(v9 + 64) > 2 * v7 )
  {
    *(_QWORD *)(v9 + 64) = v10;
  }
  *(_QWORD *)(*((_QWORD *)this + 526) + 16LL) = *((_QWORD *)this + 528) + *(_QWORD *)(*((_QWORD *)this + 527) + 16LL);
  return 0LL;
}
