/*
 * XREFs of ?GetAccessibleName@CMultitaskingViewFrameElement@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetAccessibleName(HWND *this, unsigned __int16 **a2)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( !GetWindowTextW(this[59], String, 260) )
  {
    v3 = -2147023728;
    v4 = 525LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)v3);
    return v3;
  }
  v3 = SHStrDupW(String, a2);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 526LL;
    goto LABEL_5;
  }
  return v3;
}
