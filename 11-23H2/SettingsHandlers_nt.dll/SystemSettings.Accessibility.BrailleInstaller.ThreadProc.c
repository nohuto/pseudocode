/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BrailleFoDInstallStatus@AEAY0CA@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CA@$$CBG@Z
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(_QWORD *lpThreadParameter, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = lpThreadParameter;
  try
  {
    v3 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
           (__int64)lpThreadParameter,
           a2,
           *lpThreadParameter);
    if ( v3 >= 0 )
    {
      v7 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          418LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v7,
          v8);
      }
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(
        *lpThreadParameter,
        8,
        0);
      std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v10);
      result = 0LL;
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(
        *lpThreadParameter,
        3,
        v3);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[32]>(v4);
      std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v10);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A9,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v5);
  }
  return result;
}
