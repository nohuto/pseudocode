/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180083244
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18003A320 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18004C7D0 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180083290 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

char SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  char v0; // bl
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v4, 0LL);
  if ( IsInstalled >= 0 )
    return v4;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x127,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
    (const char *)(unsigned int)IsInstalled);
  return v0;
}
