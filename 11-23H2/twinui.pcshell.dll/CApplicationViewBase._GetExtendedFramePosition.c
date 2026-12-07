/*
 * XREFs of ?_GetExtendedFramePosition@CApplicationViewBase@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CApplicationViewBase::_GetExtendedFramePosition(
        CApplicationViewBase *this,
        HWND a2,
        struct tagRECT *a3)
{
  HRESULT WindowAttribute; // eax
  unsigned __int32 v6; // ebx
  __int64 result; // rax
  struct tagRECT pvAttribute; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SetRectEmpty(a3);
  pvAttribute = 0LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u);
  v6 = WindowAttribute;
  if ( WindowAttribute >= 0 )
  {
    result = 0LL;
    *a3 = pvAttribute;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)WindowAttribute);
    return v6;
  }
  return result;
}
