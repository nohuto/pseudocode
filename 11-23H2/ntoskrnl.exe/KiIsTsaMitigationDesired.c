/*
 * XREFs of KiIsTsaMitigationDesired
 * Callers:
 *     KiIsKvaShadowNeededForTsa
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

__int64 KiIsTsaMitigationDesired()
{
  if ( (KiFeatureSettings & 5) != 0 )
  {
    return 0LL;
  }
  else
  {
    return ((unsigned int)KiFeatureSettings >> 30) & 1;
  }
}
