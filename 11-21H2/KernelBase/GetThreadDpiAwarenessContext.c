/*
 * XREFs of GetThreadDpiAwarenessContext @ 0x180175D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT GetThreadDpiAwarenessContext(void)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
