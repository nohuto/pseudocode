/*
 * XREFs of ?OnDestroyEvent@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18027F510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDestroyEvent(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  StopMessagePump(this, a2);
  return 0LL;
}
