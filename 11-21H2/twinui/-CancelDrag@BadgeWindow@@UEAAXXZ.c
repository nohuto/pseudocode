/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180206C30
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180206F9C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
  *((_BYTE *)this + 120) = 0;
  *(_QWORD *)((char *)this + 124) = 0LL;
}
