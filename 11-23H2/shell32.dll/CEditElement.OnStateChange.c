/*
 * XREFs of ?OnStateChange@CEditElement@@UEAAJHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 */

__int64 __fastcall CEditElement::OnStateChange(CEditElement *this, unsigned __int8 a2, int *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    CEditElement::_PostTriggerEditEvent((__int64)this - 320, 4, 0LL);
    *a3 |= 2u;
  }
  return 0LL;
}
