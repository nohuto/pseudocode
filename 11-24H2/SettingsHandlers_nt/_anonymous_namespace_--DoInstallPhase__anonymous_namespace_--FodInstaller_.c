/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800E1FB0
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800E3750 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x1800E24E0 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4Braill.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800E2AF4 (_anonymous_namespace_--FodInstaller--Install.c)
 */

__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ((void (*)(void))std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator())();
    anonymous_namespace_::FodInstaller::Install();
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(a3, 2LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x229,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v4);
  }
  return result;
}
