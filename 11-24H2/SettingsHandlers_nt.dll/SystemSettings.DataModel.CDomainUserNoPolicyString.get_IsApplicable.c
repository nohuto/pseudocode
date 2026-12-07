/*
 * XREFs of ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

__int64 __fastcall SystemSettings::DataModel::CDomainUserNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CDomainUserNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x12) == 2;
  return 0LL;
}
