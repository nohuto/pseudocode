/*
 * XREFs of ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

__int64 __fastcall SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString::get_IsApplicable(
        SystemSettings::DataModel::CPrimaryMsaNonAdminNoPolicyString *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 1;
  return 0LL;
}
