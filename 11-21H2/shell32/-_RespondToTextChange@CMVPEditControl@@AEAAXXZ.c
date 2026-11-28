/*
 * XREFs of ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x1803A2384
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1803A0258 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x1803A201C (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1803A21D8 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803A2AC4 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_RespondToTextChange(unsigned __int16 **this)
{
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_RespondToDelimiter((const unsigned __int16 **)this, this[78], this[75]);
  CMVPEditControl::_RespondToNewFreeText((CMVPEditControl *)this);
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 170) = 0;
}
