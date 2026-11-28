/*
 * XREFs of AppendMenuW @ 0x1801A12C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AppendMenuW(HMENU hMenu, UINT uFlags, UINT_PTR uIDNewItem, LPCWSTR lpNewItem)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
