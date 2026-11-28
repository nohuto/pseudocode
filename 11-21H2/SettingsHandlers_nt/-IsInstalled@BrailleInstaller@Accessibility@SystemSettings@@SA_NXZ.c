/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800818B8
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033C90 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180049510 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B144 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x18008196C (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

bool SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  int IsInstalled; // eax
  unsigned __int32 v1; // eax
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(pvData) = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&pvData);
  if ( IsInstalled < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
    return 0;
  }
  if ( !(_BYTE)pvData )
    return 0;
  pvData = 0;
  pcbData = 4;
  v1 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"BrailleLibusbDriverInstalled",
         0LL,
         &pvData,
         &pcbData);
  if ( v1 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)v1);
  result = 1;
  if ( pvData != 1 )
    return 0;
  return result;
}
