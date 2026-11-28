/*
 * XREFs of ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x1803C9B24
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800DFE00 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA950 (-TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsLaptop@@YAHXZ @ 0x1803C9AAC (-IsLaptop@@YAHXZ.c)
 */

__int64 __fastcall IsMobilityCenterEnabledWithOverride()
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
  {
    `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
    if ( GetSystemMetrics(67)
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter))
      || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &hKey)) )
    {
      `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled;
}
