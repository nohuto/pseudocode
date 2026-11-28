/*
 * XREFs of ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180231BB0
 * Callers:
 *     ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180231BE0 (-GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180231BF0 (-GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180231C00 (-GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(
        SystemSettings::WindowsDefender::DefenderProvider *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.WindowsDefender.DefenderProvider", 0x2Fu, a2);
}
