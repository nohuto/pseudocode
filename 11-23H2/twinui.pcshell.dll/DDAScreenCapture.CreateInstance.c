/*
 * XREFs of ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DDAScreenCapture::CreateInstance(struct DDAScreenCapture **a1, HMONITOR a2)
{
  _QWORD *v4; // rdi
  DDAScreenCapture *v5; // rbx
  int v6; // eax
  unsigned int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(136LL);
  *v4 = 0LL;
  v4[13] = 0LL;
  v4[14] = 0LL;
  v4[15] = 0LL;
  v4[16] = a2;
  memset_0(v4 + 1, 0, 0x60uLL);
  v5 = (DDAScreenCapture *)v4;
  v6 = DDAScreenCapture::Initialize((DDAScreenCapture *)v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = 0LL;
    *a1 = (struct DDAScreenCapture *)v4;
    v7 = 0;
    v4 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v4 )
  {
    DDAScreenCapture::`scalar deleting destructor'(v5);
  }
  return v7;
}
