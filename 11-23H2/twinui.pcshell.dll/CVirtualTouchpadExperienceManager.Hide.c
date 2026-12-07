/*
 * XREFs of ?Hide@CVirtualTouchpadExperienceManager@@UEAAJXZ
 * Callers:
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ?HideInternal@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::Hide(CVirtualTouchpadExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 190) != 2 )
  {
    return 0LL;
  }
  v2 = CVirtualTouchpadExperienceManager::HideInternal(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    659LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
