/*
 * XREFs of ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800829C4
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x180080EDC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--DriverInstaller_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

__int64 SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation(void)
{
  unsigned int v0; // eax
  int v1; // eax
  const char *v2; // r9
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-238h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  v0 = StringCchPrintfW(Buffer, 260LL, L"CompleteBrailleInstallation");
  try
  {
    if ( v0 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        30LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)v0,
        v4);
    v1 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)Buffer);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)(unsigned int)v1,
        v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
                           v2);
  }
  return result;
}
