/*
 * XREFs of ?OnListenerDetach@CAnimationCallback@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800E83F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAnimationCallback::OnListenerDetach(CAnimationCallback *this, struct DirectUI::Element *a2)
{
  *((_BYTE *)this + 16) = 1;
}
