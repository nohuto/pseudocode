/*
 * XREFs of ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderHero::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderHero::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderHero *)(a1 - 32),
           a2);
}
