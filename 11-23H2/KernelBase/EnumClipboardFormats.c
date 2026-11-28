/*
 * XREFs of EnumClipboardFormats @ 0x1801A2160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall EnumClipboardFormats(UINT format)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
