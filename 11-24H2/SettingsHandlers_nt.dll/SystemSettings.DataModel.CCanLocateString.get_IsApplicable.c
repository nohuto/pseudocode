/*
 * XREFs of ?get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateString::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateString *this,
        char *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
