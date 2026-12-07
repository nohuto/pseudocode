/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewShown(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 56) != 1 )
  {
    return 0LL;
  }
  v2 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)((char *)this - 88), 1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1085LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
