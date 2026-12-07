/*
 * XREFs of wil::details::functor_wrapper_void__lambda_93cac9cad1f570776af354fa4b60c55e__&_::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RaisePropertyChangedEvent@CToastCenterExperienceManager@@AEAAJPEBG_N@Z
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_93cac9cad1f570776af354fa4b60c55e____::Run(
        __int64 a1,
        char a2)
{
  CToastCenterExperienceManager **v2; // rbx
  CToastCenterExperienceManager *v3; // rcx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(CToastCenterExperienceManager ***)(a1 + 8);
  *((_BYTE *)*v2 + 467) = *(_BYTE *)v2[1];
  v3 = *v2;
  if ( *((_DWORD *)*v2 + 36) == 2 )
  {
    if ( *((_BYTE *)v3 + 467) )
    {
      v4 = CToastCenterExperienceManager::Hide(v3, a2);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          486LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
      }
    }
  }
  v5 = CToastCenterExperienceManager::RaisePropertyChangedEvent(*v2, L"NewToastShouldPeek", *((_BYTE *)*v2 + 467));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      490LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return 0LL;
}
