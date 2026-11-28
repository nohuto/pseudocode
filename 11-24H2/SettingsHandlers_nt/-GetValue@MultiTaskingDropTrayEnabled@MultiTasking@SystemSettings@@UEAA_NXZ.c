/*
 * XREFs of ?GetValue@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1802239B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::GetValue(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this)
{
  return SHRegGetBoolUSValueW(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP", L"DragTrayEnabled", 0, 1);
}
