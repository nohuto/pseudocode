/*
 * XREFs of ?GetValue@MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapBar::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapBar *this)
{
  return SHRegGetBoolUSValueW(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"EnableSnapBar",
           0,
           1);
}
