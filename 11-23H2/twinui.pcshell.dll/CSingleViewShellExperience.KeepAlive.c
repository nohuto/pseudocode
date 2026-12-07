/*
 * XREFs of ?KeepAlive@CSingleViewShellExperience@@QEAAJXZ
 * Callers:
 *     ?KeepAlive@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSingleViewShellExperience::KeepAlive(CSingleViewShellExperience *this)
{
  _DWORD *v1; // rax
  ExperienceManagerUtils *v2; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_DWORD *)((char *)this + 72);
  v2 = (ExperienceManagerUtils *)*((_QWORD *)this + 3);
  if ( (*((_BYTE *)this + 132) & 0x40) == 0 )
  {
    if ( *v1 )
    {
      *v1 = 4;
      return 0LL;
    }
    v7 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((__int64)v1, v2, 4u);
    v4 = v7;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v7);
    v6 = 953LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v4);
    return 0LL;
  }
  if ( *v1 )
  {
    *v1 = 3;
    return 0LL;
  }
  v3 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((__int64)v1, v2, 3u);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      128LL,
      (__int64)"desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v3);
    v6 = 949LL;
    goto LABEL_7;
  }
  return 0LL;
}
