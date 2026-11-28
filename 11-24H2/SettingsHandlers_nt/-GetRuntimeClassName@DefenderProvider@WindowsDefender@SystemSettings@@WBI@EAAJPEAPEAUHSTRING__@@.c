/*
 * XREFs of ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180231BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProvider *)(a1 - 24),
           a2);
}
