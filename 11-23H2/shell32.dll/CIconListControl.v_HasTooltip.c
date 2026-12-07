/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ
 */

__int64 __fastcall CIconListControl::v_HasTooltip(CIconListControl *this)
{
  if ( !*((_QWORD *)this + 42) )
  {
    CIconListControl::_AddToolTips(this);
  }
  return 0LL;
}
