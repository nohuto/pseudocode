/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC010 (-ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::FinishSwipe(TouchpadActionsGestureHandler *this, int a2, int a3)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, a2, a3);
  *((_BYTE *)this + 40) = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
