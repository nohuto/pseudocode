/*
 * XREFs of ?OnWindowStyleChanged@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHostWindowHandleForProxyWindow@CProjectionBorderManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectionBorderManager::OnWindowStyleChanged(
        CProjectionBorderManager *this,
        struct CWindowData *a2)
{
  HWND HostWindowHandleForProxyWindow; // rax
  char v3; // r8
  _RTL_GENERIC_TABLE *v4; // r9
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)a2 + 114) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  HostWindowHandleForProxyWindow = CProjectionBorderManager::_GetHostWindowHandleForProxyWindow(this, a2);
  updated = CProjectionBorderManager::_UpdateCaptureControllerCaptureState(v4, HostWindowHandleForProxyWindow, v3);
  v6 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1070LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
