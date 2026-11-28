/*
 * XREFs of ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180223A70
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180268094 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapAssist *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapAssist") != 0;
}
