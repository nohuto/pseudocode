/*
 * XREFs of ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

__int64 __fastcall SystemSettings::DataModel::CLocationOffLink::get_IsApplicable(
        SystemSettings::DataModel::CLocationOffLink *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 8) == 0;
  return 0LL;
}
