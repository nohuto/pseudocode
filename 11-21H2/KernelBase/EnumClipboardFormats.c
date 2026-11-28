/*
 * XREFs of EnumClipboardFormats @ 0x1801748F0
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
