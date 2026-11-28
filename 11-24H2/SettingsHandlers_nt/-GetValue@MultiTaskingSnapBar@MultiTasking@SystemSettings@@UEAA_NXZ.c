/*
 * XREFs of ?GetValue@MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180223AA0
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
