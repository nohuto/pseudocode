/*
 * XREFs of ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProvider *)(a1 - 16),
           a2);
}
