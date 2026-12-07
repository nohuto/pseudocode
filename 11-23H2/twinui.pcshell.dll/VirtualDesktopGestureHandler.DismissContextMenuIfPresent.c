/*
 * XREFs of ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall VirtualDesktopGestureHandler::DismissContextMenuIfPresent(VirtualDesktopGestureHandler *this)
{
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF

  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) )
  {
    if ( (pgui.flags & 4) != 0 )
    {
      SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
    }
  }
}
