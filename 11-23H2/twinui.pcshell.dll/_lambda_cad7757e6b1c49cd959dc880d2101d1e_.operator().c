/*
 * XREFs of _lambda_cad7757e6b1c49cd959dc880d2101d1e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cad7757e6b1c49cd959dc880d2101d1e__&_::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cad7757e6b1c49cd959dc880d2101d1e_::operator()(__int64 *a1)
{
  __int64 v2; // rsi
  char v3; // di
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  v3 = 1;
  v4 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)(*a1 + 728));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      697LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(*a1 + 64));
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = 0;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      699LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v3 )
  {
    *(_DWORD *)(v2 + 760) = 0;
  }
  return v6;
}
