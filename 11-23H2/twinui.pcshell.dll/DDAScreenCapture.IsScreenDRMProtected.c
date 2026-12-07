/*
 * XREFs of ?IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z
 * Callers:
 *     ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDesktopVisibleOnMonitor@DDAScreenCapture@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DDAScreenCapture::IsScreenDRMProtected(DDAScreenCapture *this, bool *a2)
{
  HWND DesktopWindow; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  int IsDesktopVisibleOnMonitor; // eax
  _DWORD pvParam[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v11; // [rsp+50h] [rbp+18h] BYREF
  BOOL pfProtected; // [rsp+58h] [rbp+20h] BYREF

  SystemParametersInfoW(0xAAu, 0, pvParam, 0);
  if ( pvParam[0] )
  {
    goto LABEL_8;
  }
  DesktopWindow = GetDesktopWindow();
  pfProtected = 0;
  v5 = DRMIsWindowProtected(DesktopWindow, &pfProtected);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( !pfProtected )
  {
LABEL_8:
    *a2 = 0;
  }
  else
  {
    *a2 = 1;
    v11 = 0;
    IsDesktopVisibleOnMonitor = DDAScreenCapture::IsDesktopVisibleOnMonitor(this, &v11);
    if ( IsDesktopVisibleOnMonitor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)IsDesktopVisibleOnMonitor);
    }
    *a2 = v11;
  }
  return 0LL;
}
