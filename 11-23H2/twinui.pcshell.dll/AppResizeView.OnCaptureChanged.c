/*
 * XREFs of ?OnCaptureChanged@AppResizeView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ
 */

__int64 __fastcall AppResizeView::OnCaptureChanged(AppResizeView *this, volatile int *a2)
{
  if ( !*((_BYTE *)this + 64) )
  {
    AppResizeView::CancelResize((AppResizeView *)((char *)this - 32), a2);
  }
  return 0LL;
}
