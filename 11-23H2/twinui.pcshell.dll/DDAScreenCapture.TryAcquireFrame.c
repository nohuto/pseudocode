/*
 * XREFs of ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DDAScreenCapture::TryAcquireFrame(
        DDAScreenCapture *this,
        struct DXGI_OUTDUPL_FRAME_INFO *a2,
        struct IDXGIResource **a3)
{
  int IsScreenDRMProtected; // eax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  IsScreenDRMProtected = DDAScreenCapture::IsScreenDRMProtected(this, &v11);
  if ( IsScreenDRMProtected < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      216LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)IsScreenDRMProtected);
  }
  if ( v11 )
  {
    return 2147942405LL;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct DXGI_OUTDUPL_FRAME_INFO *, struct IDXGIResource **))(**(_QWORD **)this + 64LL))(
         *(_QWORD *)this,
         1000LL,
         a2,
         a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      221LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v8);
  }
  return v9;
}
