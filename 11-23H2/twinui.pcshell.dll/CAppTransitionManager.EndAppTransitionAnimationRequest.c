/*
 * XREFs of ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

__int64 __fastcall CAppTransitionManager::EndAppTransitionAnimationRequest(CAppTransitionManager *this)
{
  IUnknown **v2; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IUnknown **)((char *)this - 88);
  if ( IsPPIEdition() && CAppTransitionManager::_IsImmersiveShellIdle(v2) )
  {
    return 0LL;
  }
  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 32) & -(__int64)(v2 != 0LL));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  v6 = CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)v2, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return v7;
}
