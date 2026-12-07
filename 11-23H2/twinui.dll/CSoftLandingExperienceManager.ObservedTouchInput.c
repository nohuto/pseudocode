/*
 * XREFs of ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::ObservedTouchInput(
        CSoftLandingExperienceManager *this,
        POINT a2,
        int a3)
{
  CSoftLandingExperienceManager *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    return 0LL;
  }
  v3 = (CSoftLandingExperienceManager *)((char *)this - 24);
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 24),
    a2);
  v4 = CSoftLandingExperienceManager::OnRawInput(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    699LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
