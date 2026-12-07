/*
 * XREFs of wil::details::ScopeExitFn__lambda_bdb0b6b75043acdd9321758ac5b19a01___::_ScopeExitFn__lambda_bdb0b6b75043acdd9321758ac5b19a01___
 * Callers:
 *     _DDAScreenCapture::GetScreenCaptureAsWicBitmapSource_::_1_::dtor$1
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_bdb0b6b75043acdd9321758ac5b19a01___::_ScopeExitFn__lambda_bdb0b6b75043acdd9321758ac5b19a01___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)a1 + 112LL))(**(_QWORD **)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        142LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
