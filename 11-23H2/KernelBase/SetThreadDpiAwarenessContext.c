/*
 * XREFs of SetThreadDpiAwarenessContext @ 0x1801A4F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT __cdecl SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT dpiContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
