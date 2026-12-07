/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this, __int64 a2, __int64 a3, int *a4)
{
  BadgeWindow::EndDrag(this, a2, a3, a4);
  if ( GetCapture() == *((HWND *)this + 3) )
  {
    ReleaseCapture();
  }
  *((_BYTE *)this + 160) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
}
