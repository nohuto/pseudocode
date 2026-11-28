/*
 * XREFs of ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A89A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainUserNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CDomainUserNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x12) == 2;
  return 0LL;
}
