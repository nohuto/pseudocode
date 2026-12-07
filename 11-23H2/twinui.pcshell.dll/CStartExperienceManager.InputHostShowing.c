/*
 * XREFs of ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewVisible@CStartExperienceManager@@AEBA_NXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStartExperienceManager::InputHostShowing(__int64 a1, __int64 a2, _OWORD *a3, int a4)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a4 == 3 )
  {
    *(_OWORD *)(a1 + 672) = *a3;
  }
  else
  {
    *(_OWORD *)(a1 + 672) = 0LL;
  }
  if ( !CStartExperienceManager::IsViewVisible((CStartExperienceManager *)(a1 - 72)) )
  {
    return 0LL;
  }
  v6 = CStartExperienceManager::PositionMenu(v4, v5 + 248, 1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1472LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
