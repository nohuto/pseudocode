/*
 * XREFs of KiIsKvaShadowNeededForBranchConfusion
 * Callers:
 *     KiDetectKvaLeakage
 * Callees:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 */

__int64 __fastcall KiIsKvaShadowNeededForBranchConfusion(__int64 a1)
{
  unsigned int v3; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0, (__int64)&v4, 0LL, 0LL);
  if ( (v4 & 0x8000) == 0 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( !(unsigned int)KiIsBranchConfusionMitigationDesired((struct _KPRCB *)a1, &v4) )
  {
    return 0LL;
  }
  LOBYTE(v3) = KiIsBranchConfusionMitigationSupported(a1, &v4);
  return v3;
}
