/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 */

char SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  char v0; // bl
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v4, 0LL);
  if ( IsInstalled >= 0 )
  {
    return v4;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    295LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
    (const char *)(unsigned int)IsInstalled);
  return v0;
}
