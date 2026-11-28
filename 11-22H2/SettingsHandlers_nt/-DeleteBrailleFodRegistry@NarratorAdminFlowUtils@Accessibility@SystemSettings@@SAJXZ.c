/*
 * XREFs of ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180083CD8
 * Callers:
 *     ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800489AC (-ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004F0DC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007FE40 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

__int64 SystemSettings::Accessibility::NarratorAdminFlowUtils::DeleteBrailleFodRegistry(void)
{
  unsigned __int32 v0; // eax
  int v1; // eax
  const char *v2; // r9
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-238h]
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(v5, 0, 0x208uLL);
  v0 = StringCchPrintfW(v5, 0x104uLL, (size_t *)L"DeleteBrailleFodRegistry");
  try
  {
    if ( v0 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        57LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)v0,
        v4);
    v1 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
           0LL,
           (__int64)v5);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        58LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
        (const char *)(unsigned int)v1,
        v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
                           v2);
  }
  return result;
}
