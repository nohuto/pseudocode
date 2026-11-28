/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x1803E7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1803E4A94 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(CIconListControl *this)
{
  if ( !*((_QWORD *)this + 42) )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
