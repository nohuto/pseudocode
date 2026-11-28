/*
 * XREFs of ?CancelSwipe@TouchpadActionsGestureHandler@@UEAAJXZ @ 0x1803DBFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::CancelSwipe(TouchpadActionsGestureHandler *this)
{
  *((_BYTE *)this + 40) = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
