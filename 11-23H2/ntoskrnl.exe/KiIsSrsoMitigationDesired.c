/*
 * XREFs of KiIsSrsoMitigationDesired
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 */

__int64 __fastcall KiIsSrsoMitigationDesired(struct _KPRCB *a1, _QWORD *a2)
{
  if ( (KiFeatureSettings & 5) != 0 || a1->CpuVendor == 1 && (*a2 & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)KiIsBranchConfusionPresent(a1)
    && KiIsBranchConfusionMitigationSupported((__int64)a1, a2)
    && (unsigned int)KiIsBranchConfusionMitigationDesired(a1, a2) )
  {
    return 1LL;
  }
  return ((unsigned int)KiFeatureSettings >> 26) & 1;
}
