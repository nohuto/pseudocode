/*
 * XREFs of KiIsBranchConfusionMitigationSupported
 * Callers:
 *     KiIsKvaShadowNeededForBranchConfusion
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     KiIsHyperVCr3RspErrataPresent
 */

_BOOL8 __fastcall KiIsBranchConfusionMitigationSupported(__int64 a1, _QWORD *a2)
{
  return (*a2 & 4) != 0 && (unsigned int)KiIsHyperVCr3RspErrataPresent(a1) == 0;
}
