/*
 * XREFs of ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnIdleStateChanged(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        char a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    return 0LL;
  }
  v3 = CDevicesFlowExperienceManager::HideFlyout((CDevicesFlowExperienceManager *)((char *)this - 56));
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    297LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
