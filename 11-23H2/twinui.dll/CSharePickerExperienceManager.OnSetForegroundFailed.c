/*
 * XREFs of ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSharePickerExperienceManager::OnSetForegroundFailed(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        __int64 a3,
        int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CSharePickerExperienceManager::TryDismissShareExperience(
         (CSharePickerExperienceManager *)((char *)this - 56),
         (__int64)a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    769LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
