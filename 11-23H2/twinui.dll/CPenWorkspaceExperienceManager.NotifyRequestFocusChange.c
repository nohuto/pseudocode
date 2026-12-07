/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(
        CPenWorkspaceExperienceManager *this,
        int *a2)
{
  int ViewWindow; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const char *v7; // r9
  HWND hWnd; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+48h] [rbp-30h] BYREF
  HSTRING v11; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)off_1804807A8);
  hWnd = 0LL;
  ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                 (CPenWorkspaceExperienceManager *)((char *)this - 64),
                 &hWnd);
  v5 = ViewWindow;
  if ( ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x363,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
    }
    ViewWindow = ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 13),
                   (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 52),
                   *((HSTRING *)this + 11),
                   *((HSTRING *)this + 12),
                   v11,
                   0LL,
                   0LL);
    v5 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v6 = 868LL;
  }
  else
  {
    v6 = 866LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)ViewWindow);
  return v5;
}
