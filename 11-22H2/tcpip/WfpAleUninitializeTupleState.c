/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0170320
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00C23EC (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C0162FBC (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0221E80 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
