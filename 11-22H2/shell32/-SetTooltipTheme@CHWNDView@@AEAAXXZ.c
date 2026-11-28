/*
 * XREFs of ?SetTooltipTheme@CHWNDView@@AEAAXXZ @ 0x18012354C
 * Callers:
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180521340 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180061F94 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1801235AC (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 */

void __fastcall CHWNDView::SetTooltipTheme(CHWNDView *this)
{
  HWND v1; // rdx

  v1 = (HWND)*((_QWORD *)this + 26);
  if ( v1 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow((CHWNDView *)((char *)this + 264), v1, 1, 0);
    SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
    CHWNDView::TextScaleFontForTooltipWindow(this);
  }
}
