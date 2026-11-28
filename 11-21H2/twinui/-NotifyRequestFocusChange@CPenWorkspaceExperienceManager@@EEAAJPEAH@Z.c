/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x180220F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1800E64B4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18021F688 (-GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(
        CPenWorkspaceExperienceManager *this,
        int *a2,
        unsigned int a3)
{
  int ViewWindow; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  HWND hWnd; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v11; // [rsp+48h] [rbp-30h] BYREF
  HSTRING v12; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)off_18047E220, a3);
  hWnd = 0LL;
  ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                 (CPenWorkspaceExperienceManager *)((char *)this - 64),
                 &hWnd);
  v6 = ViewWindow;
  if ( ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x35A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8);
    ViewWindow = ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((ExperienceManagerUtils **)this + 13),
                   (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 52),
                   *((HSTRING *)this + 11),
                   *((HSTRING *)this + 12),
                   v12,
                   0LL,
                   0LL);
    v6 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v7 = 859LL;
  }
  else
  {
    v7 = 857LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)ViewWindow);
  return v6;
}
