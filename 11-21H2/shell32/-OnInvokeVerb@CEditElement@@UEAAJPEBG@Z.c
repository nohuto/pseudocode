/*
 * XREFs of ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z @ 0x180491950
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x180491CAC (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnInvokeVerb(CEditElement *this, const unsigned __int16 *a2)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 320, 6LL);
  return 0LL;
}
