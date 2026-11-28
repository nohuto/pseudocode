/*
 * XREFs of ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1801107D0
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180110180 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802C0C6C (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 4) == 3 )
    CCrossSlideGestureProvider::_HandlePointerInput(this, a3);
  return 0LL;
}
