/*
 * XREFs of ?Commit@CEditElement@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 */

__int64 __fastcall CEditElement::Commit(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((__int64)this - 320, 0, 0LL);
  return 0LL;
}
