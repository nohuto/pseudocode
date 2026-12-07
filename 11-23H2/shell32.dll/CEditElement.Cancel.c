/*
 * XREFs of ?Cancel@CEditElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 */

__int64 __fastcall CEditElement::Cancel(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((__int64)this - 320, 1, 0LL);
  return 0LL;
}
