/*
 * XREFs of ViPtPluginUnload
 * Callers:
 *     VfPoolTrackingEntry
 * Callees:
 *     ExClearPoolFlags
 *     ExFreePoolWithTag
 *     ViPtDeleteAvlTrees
 */

void ViPtPluginUnload()
{
  ExClearPoolFlags(16);
  if ( (VfOptionFlags & 0x1000) != 0 )
  {
    ViPtDeleteAvlTrees();
  }
  if ( VfPoolTraces )
  {
    ExFreePoolWithTag(VfPoolTraces, 'nIiV');
    VfPoolTraces = 0LL;
  }
  VfPoolTracesLength = 0;
  VfPoolTracesIndex = 0;
}
