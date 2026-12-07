/*
 * XREFs of ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_InIMEComposition(HWND *this)
{
  return SendMessageW(this[44], 0x47Au, 0LL, 0LL) != 0;
}
