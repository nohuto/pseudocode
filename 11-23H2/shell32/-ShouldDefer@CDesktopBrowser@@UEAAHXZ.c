/*
 * XREFs of ?ShouldDefer@CDesktopBrowser@@UEAAHXZ @ 0x1801D7CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopBrowser::ShouldDefer(CDesktopBrowser *this)
{
  return *((_DWORD *)this + 42) != 0;
}
