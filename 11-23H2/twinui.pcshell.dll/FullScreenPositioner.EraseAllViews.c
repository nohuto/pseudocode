/*
 * XREFs of ?EraseAllViews@FullScreenPositioner@@AEAAJXZ
 * Callers:
 *     ?UnsubscribeFromServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FullScreenPositioner::EraseAllViews(FullScreenPositioner *this)
{
  *((_QWORD *)this + 30) = *((_QWORD *)this + 29);
  return 0LL;
}
