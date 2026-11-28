/*
 * XREFs of ?CancelSwipe@TouchpadVolumeGestureHandler@@UEAAJXZ @ 0x1803DDF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::CancelSwipe(TouchpadVolumeGestureHandler *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
