/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0161F60
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00B6D80 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C02197C0 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
