/*
 * XREFs of GetClipboardMetadata @ 0x1801A2820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetClipboardMetadata(UINT format, PGETCLIPBMETADATA metadata)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
