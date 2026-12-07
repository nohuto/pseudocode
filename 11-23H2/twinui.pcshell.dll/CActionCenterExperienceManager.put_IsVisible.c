/*
 * XREFs of ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 * Callers:
 *     ?SetVisibilityWithoutAnimations@CActionCenterExperienceManager@@UEAAJE@Z
 *     _lambda_2e8c3009fb6c7eb5169b41625b9541b8_::operator()
 * Callees:
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CActionCenterExperienceManager::put_IsVisible(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  int *v3; // r9
  CActionCenterExperienceManager *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (int *)*((unsigned int *)this + 36);
  LOBYTE(a3) = (_DWORD)v3 == 2;
  if ( ((_DWORD)v3 == 2) != ((_BYTE)a2 != 0) )
  {
    v4 = (CActionCenterExperienceManager *)((char *)this - 24);
    if ( (_DWORD)v3 == 2 )
    {
      v5 = CActionCenterExperienceManager::Hide(v4, a2, a3, v3);
      if ( v5 < 0 )
      {
        v6 = 454LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = CActionCenterExperienceManager::Show(v4);
      if ( v5 < 0 )
      {
        v6 = 458LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
