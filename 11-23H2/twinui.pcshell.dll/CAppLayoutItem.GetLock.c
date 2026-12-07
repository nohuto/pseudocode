/*
 * XREFs of ?GetLock@CAppLayoutItem@@UEAAPEAVsrwlock@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct wil::srwlock *__fastcall CAppLayoutItem::GetLock(CAppLayoutItem *this)
{
  return (CAppLayoutItem *)((char *)this + 32);
}
