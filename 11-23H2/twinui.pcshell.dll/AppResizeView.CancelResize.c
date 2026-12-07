/*
 * XREFs of ?CancelResize@AppResizeView@@AEAAXXZ
 * Callers:
 *     ?OnCaptureChanged@AppResizeView@@UEAAJXZ
 *     ?OnKeyDown@AppResizeView@@UEAAJK@Z
 *     ?OnKeyUp@AppResizeView@@UEAAJK@Z
 *     ?OnPointerCancel@AppResizeView@@UEAAJXZ
 * Callees:
 *     ?Cleanup@AppResizeView@@AEAAXXZ
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z
 */

void __fastcall AppResizeView::CancelResize(AppResizeView *this, volatile int *a2)
{
  __int64 v3; // rdx

  if ( !*((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 1;
    LOBYTE(a2) = 1;
    AppResizeView::Hide((AppResizeView *)((char *)this + 24), a2);
    AppResizeView::Cleanup(this, v3);
    TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, -1);
  }
}
