/*
 * XREFs of ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDevicesFlowExperienceManager::SetFlyoutTitle(CDevicesFlowExperienceManager *this, HSTRING a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rcx
  int ViewWindow; // eax
  const WCHAR *StringRawBuffer; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CBaseTrayFlyoutExperienceManager *)*((_QWORD *)this + 8);
  hWnd = 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(v2, &hWnd);
  if ( ViewWindow < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      228LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
  }
  if ( hWnd )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SetWindowTextW(hWnd, StringRawBuffer) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xE6,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      229LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
