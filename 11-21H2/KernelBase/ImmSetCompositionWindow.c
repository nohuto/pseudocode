/*
 * XREFs of ImmSetCompositionWindow @ 0x1801665C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmSetCompositionWindow(HIMC a1, LPCOMPOSITIONFORM lpCompForm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
