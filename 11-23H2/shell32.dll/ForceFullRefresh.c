/*
 * XREFs of ?ForceFullRefresh@@YAJXZ
 * Callers:
 *     ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     SHGetSetSettings
 */

__int64 ForceFullRefresh(void)
{
  HWND ShellWindow; // rbx

  ShellWindow = GetShellWindow();
  SHGetSetSettings(0LL, 0, 1);
  SendMessageW(ShellWindow, 0x1Au, 0x14uLL, (LPARAM)L"RefreshDesktop");
  return 0LL;
}
