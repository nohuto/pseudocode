/*
 * XREFs of ModifyMenuW @ 0x180176210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ModifyMenuW(HMENU hMnu, UINT uPosition, UINT uFlags, UINT_PTR uIDNewItem, LPCWSTR lpNewItem)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
