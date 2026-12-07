/*
 * XREFs of ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSharePickerExperienceManager::OnMessage(
        CSharePickerExperienceManager *this,
        int a2,
        CSharePickerExperienceManager *a3,
        const char *a4)
{
  CSharePickerExperienceManager *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 1025 )
  {
    return 0LL;
  }
  v4 = (CSharePickerExperienceManager *)((char *)this - 24);
  if ( a3 != (CSharePickerExperienceManager *)((char *)this - 24) )
  {
    return 0LL;
  }
  if ( (int)a4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    643LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    a4);
  v8 = CSharePickerExperienceManager::TryDismissShareExperience(v4, v5, v6, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    645LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
