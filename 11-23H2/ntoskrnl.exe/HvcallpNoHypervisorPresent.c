/*
 * XREFs of HvcallpNoHypervisorPresent
 * Callers:
 *     HvcallInitiateHypercall
 *     HvcallpExtendedFastHypercall
 *     HvlSendSyntheticClusterIpi
 *     HvpViewMapCreateView
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapDeleteViewTreeNode
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 * Callees:
 *     <none>
 */

__int64 HvcallpNoHypervisorPresent()
{
  return 4096LL;
}
