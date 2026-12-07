/*
 * XREFs of ?v_IsRestricted@CStartMenuPin@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted
 */

DWORD __fastcall CStartMenuPin::v_IsRestricted(CStartMenuPin *this)
{
  return SHRestricted(REST_NOSMPINNEDLIST);
}
