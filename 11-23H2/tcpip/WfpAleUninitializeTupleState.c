/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0170F90
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00C2D1C (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C0222E40 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
