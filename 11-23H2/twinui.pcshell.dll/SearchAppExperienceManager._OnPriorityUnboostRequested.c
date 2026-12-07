/*
 * XREFs of ?_OnPriorityUnboostRequested@SearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?_OnViewChangedHandler@SearchAppExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 * Callees:
 *     ?_ApplyPriorityUnboostIfNeeded@SearchAppExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SearchAppExperienceManager::_OnPriorityUnboostRequested(SearchAppExperienceManager *this)
{
  int v1; // eax
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 135);
  if ( v1 )
  {
    *((_DWORD *)this + 135) = v1 - 1;
  }
  v2 = SearchAppExperienceManager::_ApplyPriorityUnboostIfNeeded(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1004LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
