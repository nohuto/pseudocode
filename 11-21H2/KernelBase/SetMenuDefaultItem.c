/*
 * XREFs of SetMenuDefaultItem @ 0x180174440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetMenuDefaultItem(HMENU hMenu, UINT uItem, UINT fByPos)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
