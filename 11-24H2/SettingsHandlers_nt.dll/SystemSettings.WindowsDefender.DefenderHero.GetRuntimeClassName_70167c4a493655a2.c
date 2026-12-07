/*
 * XREFs of ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderHero::GetRuntimeClassName(
        SystemSettings::WindowsDefender::DefenderHero *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.WindowsDefender.DefenderHero", 0x2Bu, a2);
}
