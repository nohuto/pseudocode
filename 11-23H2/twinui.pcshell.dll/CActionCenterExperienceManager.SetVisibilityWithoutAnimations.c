/*
 * XREFs of ?SetVisibilityWithoutAnimations@CActionCenterExperienceManager@@UEAAJE@Z
 * Callers:
 *     _lambda_2e8c3009fb6c7eb5169b41625b9541b8_::operator()
 * Callees:
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CActionCenterExperienceManager::SetVisibilityWithoutAnimations(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  int IsVisible; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 408) = 1;
  IsVisible = CActionCenterExperienceManager::put_IsVisible(this, a2, a3);
  v5 = IsVisible;
  if ( IsVisible >= 0 )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      482LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)IsVisible);
  }
  *((_BYTE *)this + 408) = 0;
  return v5;
}
