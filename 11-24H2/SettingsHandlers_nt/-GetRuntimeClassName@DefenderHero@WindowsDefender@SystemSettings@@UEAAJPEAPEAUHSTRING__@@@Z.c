/*
 * XREFs of ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180230690
 * Callers:
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802306C0 (-GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802306D0 (-GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802306E0 (-GetRuntimeClassName@DefenderHero@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderHero::GetRuntimeClassName(
        SystemSettings::WindowsDefender::DefenderHero *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.WindowsDefender.DefenderHero", 0x2Bu, a2);
}
