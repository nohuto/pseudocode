/*
 * XREFs of ?get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180236110
 * Callers:
 *     <none>
 * Callees:
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x180235F54 (-UserCanSeeLocation@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCanLocateString::get_IsApplicable(
        SystemSettings::DataModel::CCanLocateString *this,
        char *a2)
{
  *a2 = UserCanSeeLocation();
  return 0LL;
}
