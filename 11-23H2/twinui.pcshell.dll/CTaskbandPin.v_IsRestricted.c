/*
 * XREFs of ?v_IsRestricted@CTaskbandPin@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin::v_IsRestricted(CTaskbandPin *this)
{
  return SHWindowsPolicy((__int64)&POLID_TaskbarNoPinnedList);
}
