/*
 * XREFs of ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall CStartExperienceManager::OnApplicationActivatedForLaunch(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  __int64 v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  HWND ShellWindow; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v3 = a3;
  if ( a3 == -2144927148 || a3 == -2147009295 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)this, a3);
    StartMenuExperienceTelemetry::InfraFailure<bool &,long &>((unsigned __int8 *)this + 665, &v10);
    if ( *((_BYTE *)this + 665) )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
  }
  v5 = ExperienceManagerUtils::PostToUIThread(0LL, (struct IUnknown *)this - 12, (void *)0x401, v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      869LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
