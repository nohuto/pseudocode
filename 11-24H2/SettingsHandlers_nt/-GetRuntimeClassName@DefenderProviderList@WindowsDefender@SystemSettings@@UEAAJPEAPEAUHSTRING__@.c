/*
 * XREFs of ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180230C70
 * Callers:
 *     ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180230CA0 (-GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180230CB0 (-GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180230CC0 (-GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.WindowsDefender.DefenderProviderList", 0x33u, a2);
}
