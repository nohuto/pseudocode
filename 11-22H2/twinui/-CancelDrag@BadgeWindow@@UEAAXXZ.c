/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x1802218F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180221CB4 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
  *((_BYTE *)this + 160) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
}
