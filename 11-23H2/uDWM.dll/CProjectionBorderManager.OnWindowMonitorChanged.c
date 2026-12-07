/*
 * XREFs of ?OnWindowMonitorChanged@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCaptureControllerForCapturedWindow@CProjectionBorderManager@@AEAAPEAVCCaptureControllerProxy@@PEAUHWND__@@@Z
 *     ?_GetDefaultSDRBoostForWindow@CProjectionBorderManager@@AEAAJPEAVCWindowData@@PEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultSDRBoost@CCaptureControllerProxy@@QEAAJM@Z
 */

__int64 __fastcall CProjectionBorderManager::OnWindowMonitorChanged(
        CProjectionBorderManager *this,
        struct CWindowData *a2)
{
  int DefaultSDRBoostForWindow; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  HWND v8; // rdx
  CCaptureControllerProxy *CaptureControllerForCapturedWindow; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v13; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 114) || *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  v13 = 0.0;
  DefaultSDRBoostForWindow = CProjectionBorderManager::_GetDefaultSDRBoostForWindow(this, (HMONITOR *)a2, &v13);
  v6 = DefaultSDRBoostForWindow;
  if ( DefaultSDRBoostForWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      976LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
      (const char *)(unsigned int)DefaultSDRBoostForWindow);
    return v6;
  }
  v7 = *((_QWORD *)a2 + 82);
  v8 = (HWND)*((_QWORD *)a2 + 5);
  if ( v7 )
  {
    v8 = *(HWND *)(v7 + 40);
  }
  CaptureControllerForCapturedWindow = CProjectionBorderManager::_GetCaptureControllerForCapturedWindow(
                                         (_RTL_GENERIC_TABLE *)this,
                                         v8);
  v10 = CCaptureControllerProxy::SetDefaultSDRBoost(CaptureControllerForCapturedWindow, v13);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    979LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
