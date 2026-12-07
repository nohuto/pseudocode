/*
 * XREFs of ?SetTooltipTheme@CHWNDView@@AEAAXXZ
 * Callers:
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ
 */

void __fastcall CHWNDView::SetTooltipTheme(CHWNDView *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow((CHWNDView *)((char *)this + 264), v1, 1, 0LL);
    SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
    CHWNDView::TextScaleFontForTooltipWindow(this);
  }
}
