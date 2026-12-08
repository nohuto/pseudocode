/*
 * XREFs of KiIsBranchConfusionMitigationDesired
 * Callers:
 *     KiIsKvaShadowNeededForBranchConfusion
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIsBranchConfusionMitigationDesired(struct _KPRCB *a1, _QWORD *a2)
{
  if ( (KiFeatureSettings & 5) != 0 || a1->CpuVendor == 1 && (KiFeatureSettings & 0x40) == 0 && (*a2 & 0x10) == 0 )
  {
    return 0LL;
  }
  else
  {
    return HIBYTE(KiFeatureSettings) & 1;
  }
}
