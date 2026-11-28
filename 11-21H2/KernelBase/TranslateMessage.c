/*
 * XREFs of TranslateMessage @ 0x180177CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TranslateMessage(const MSG *lpMsg)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
