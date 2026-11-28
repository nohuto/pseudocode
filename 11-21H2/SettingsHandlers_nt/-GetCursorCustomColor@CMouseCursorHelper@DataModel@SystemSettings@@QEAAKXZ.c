/*
 * XREFs of ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18006CEB8
 * Callers:
 *     ?GetPossibleValues@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006D120 (-GetPossibleValues@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006D520 (-GetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006D840 (-GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18006DAD0 (-Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18006DED0 (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  cbData = this;
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", 0, 0x20019u, &hKey)
    || (LODWORD(cbData) = 4, RegQueryValueExW(hKey, L"CursorColor", 0LL, 0LL, &Data, (LPDWORD)&cbData)) )
  {
    *(_DWORD *)&Data = 65471;
    LODWORD(cbData) = 65471;
    _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorColor", 4u, (BYTE *)&cbData, 4u);
  }
  RegCloseKey(hKey);
  return *(unsigned int *)&Data;
}
