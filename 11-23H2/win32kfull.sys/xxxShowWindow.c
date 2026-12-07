/*
 * XREFs of ?xxxShowWindow@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxSysCommand
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 */

__int64 __fastcall xxxShowWindow(struct tagWND *a1, int a2)
{
  return xxxShowWindowEx(a1, a2, a2 & 0x10000);
}
