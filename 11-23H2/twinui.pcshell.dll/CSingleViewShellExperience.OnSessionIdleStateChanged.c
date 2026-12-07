/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ
 *     SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::OnIdleStateChanged
 * Callees:
 *     ??$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSingleViewShellExperience::OnSessionIdleStateChanged(CSingleViewShellExperience *this, int a2)
{
  _BYTE *v2; // rdi
  __int64 v5; // r8
  int v7; // eax
  ExperienceManagerUtils *v8; // rdx
  unsigned int v9; // r8d
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 53;
  *((_BYTE *)this + 53) = a2 != 0;
  SingleViewExperienceTelemetry::SessionIdleState<bool &>((char *)this + 53);
  if ( *((_QWORD *)this + 3) )
  {
    LOBYTE(v5) = *v2;
    v7 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, __int64))(**((_QWORD **)this + 11) + 96LL))(
           *((_QWORD *)this + 11),
           this,
           v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        166LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v7);
    }
    v8 = (ExperienceManagerUtils *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      if ( !a2 )
      {
        v9 = *((_DWORD *)this + 18);
        if ( v9 )
        {
          v10 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((__int64)this + 72, v8, v9);
          if ( v10 >= 0 )
          {
            *((_DWORD *)this + 18) = 0;
            return 0LL;
          }
          v11 = (unsigned int)v10;
          v12 = 190LL;
        }
        else
        {
          v11 = 2147947423LL;
          v12 = 187LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
          (const char *)v11);
        return 0LL;
      }
      ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)this + 18, v8);
    }
  }
  return 0LL;
}
