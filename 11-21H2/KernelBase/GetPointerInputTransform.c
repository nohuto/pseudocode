/*
 * XREFs of GetPointerInputTransform @ 0x1801758B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerInputTransform(UINT32 pointerId, UINT32 historyCount, INPUT_TRANSFORM *inputTransform)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
