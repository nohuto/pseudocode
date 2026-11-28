/*
 * XREFs of ?CancelActiveGesture@CMouseGestureProvider@@UEAAJXZ @ 0x180096000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::CancelActiveGesture(CMouseGestureProvider *this)
{
  *(_WORD *)((char *)this + 41) = 0;
  return 0LL;
}
