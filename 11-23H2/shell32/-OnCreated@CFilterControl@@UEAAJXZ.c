/*
 * XREFs of ?OnCreated@CFilterControl@@UEAAJXZ @ 0x180289010
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x180289B2C (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 */

__int64 __fastcall CFilterControl::OnCreated(CFilterControl *this)
{
  CFilterControl::_AddPropCtrlText((CFilterControl *)((char *)this - 8));
  return 0LL;
}
