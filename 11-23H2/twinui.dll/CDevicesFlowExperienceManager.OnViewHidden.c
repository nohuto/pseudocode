/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewHidden(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int (__fastcall ****v3)(Windows::Internal *, GUID *, __int64 *); // rcx
  int v4; // eax
  _TP_TIMER *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int (__fastcall ****)(Windows::Internal *, GUID *, __int64 *))*((_QWORD *)this + 1);
  if ( *((_BYTE *)this + 56) )
  {
    CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(v3);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 6);
    if ( v5 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x1388u);
    }
  }
  else
  {
    v4 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout((CharmsBarStyleFlyoutExperienceManager *)v3, a2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        281LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
