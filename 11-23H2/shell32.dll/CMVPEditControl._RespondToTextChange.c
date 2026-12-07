/*
 * XREFs of ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 */

void __fastcall CMVPEditControl::_RespondToTextChange(unsigned __int16 **this)
{
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_RespondToDelimiter((const unsigned __int16 **)this, this[78], this[75]);
  CMVPEditControl::_RespondToNewFreeText((CMVPEditControl *)this);
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 170) = 0;
}
