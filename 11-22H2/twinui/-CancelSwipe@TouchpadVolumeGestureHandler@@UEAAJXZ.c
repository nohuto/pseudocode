/*
 * XREFs of ?CancelSwipe@TouchpadVolumeGestureHandler@@UEAAJXZ @ 0x1803DC6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::CancelSwipe(TouchpadVolumeGestureHandler *this)
{
  *((_DWORD *)this + 13) = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
