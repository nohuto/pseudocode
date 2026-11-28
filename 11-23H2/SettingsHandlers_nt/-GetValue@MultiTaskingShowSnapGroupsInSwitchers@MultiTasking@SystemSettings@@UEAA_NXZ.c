/*
 * XREFs of ?GetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801C8340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::GetValue(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this)
{
  return SHRegGetBoolUSValueW(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"EnableTaskGroups",
           0,
           1);
}
